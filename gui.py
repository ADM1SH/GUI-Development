import sys
import gi

gi.require_version('Gtk', '4.0')
gi.require_version('Gdk', '4.0')
from gi.repository import Gdk, Gtk

# ADM UI Kit v3.1.1 "Archive" look. Light theme only.
# Colours: paper #F4F1E8, ink #13211D, on-primary #FFFEFA, focus #1E3A8A.
ADM_CSS = """
window {
  background-color: #F4F1E8;
  color: #13211D;
  font-family: "IBM Plex Sans", "Helvetica Neue", Helvetica, Arial, sans-serif;
}
button.adm-primary {
  background-color: #13211D;
  background-image: none;
  color: #FFFEFA;
  border: 1.5px solid #13211D;
  border-radius: 2px;
  box-shadow: none;
  text-shadow: none;
  min-height: 44px;
  padding: 0 20px;
}
button.adm-primary:active {
  box-shadow: inset 0 2px 0 rgba(0, 0, 0, 0.25);
  transform: translate(0, 1px);
}
button.adm-primary:focus-visible {
  outline: 2px solid #1E3A8A;
  outline-offset: 2px;
}
"""

def load_adm_css():
    provider = Gtk.CssProvider()
    if hasattr(provider, "load_from_string"):  # GTK 4.12 and later
        provider.load_from_string(ADM_CSS)
    else:  # older GTK 4
        provider.load_from_data(ADM_CSS.encode())
    Gtk.StyleContext.add_provider_for_display(
        Gdk.Display.get_default(), provider, Gtk.STYLE_PROVIDER_PRIORITY_APPLICATION)

def print_hello(button):
    print("Hello World! You clicked the button.")

def activate(app):
    load_adm_css()

    window = Gtk.ApplicationWindow(application=app)
    window.set_title("My First Python GUI")
    window.set_default_size(300, 200)

    box = Gtk.Box(orientation=Gtk.Orientation.VERTICAL, spacing=0)
    box.set_halign(Gtk.Align.CENTER)
    box.set_valign(Gtk.Align.CENTER)

    window.set_child(box)

    button = Gtk.Button(label="Click Me")
    button.add_css_class("adm-primary")
    button.connect("clicked", print_hello)

    box.append(button)

    window.present()

if __name__ == "__main__":
    app = Gtk.Application(application_id="org.example.simplegui")
    app.connect("activate", activate)
    app.run(sys.argv)