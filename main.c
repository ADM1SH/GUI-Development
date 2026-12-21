#include <gtk/gtk.h>

/* ADM UI Kit v3.1.1 "Archive" look. Light theme only.
 * Colours: paper #F4F1E8, ink #13211D, on-primary #FFFEFA, focus #1E3A8A. */
static const char *ADM_CSS =
    "window {"
    "  background-color: #F4F1E8;"
    "  color: #13211D;"
    "  font-family: \"IBM Plex Sans\", \"Helvetica Neue\", Helvetica, Arial, sans-serif;"
    "}"
    "button.adm-primary {"
    "  background-color: #13211D;"
    "  background-image: none;"
    "  color: #FFFEFA;"
    "  border: 1.5px solid #13211D;"
    "  border-radius: 2px;"
    "  box-shadow: none;"
    "  text-shadow: none;"
    "  min-height: 44px;"
    "  padding: 0 20px;"
    "}"
    "button.adm-primary:active {"
    "  box-shadow: inset 0 2px 0 rgba(0, 0, 0, 0.25);"
    "  transform: translate(0, 1px);"
    "}"
    "button.adm-primary:focus-visible {"
    "  outline: 2px solid #1E3A8A;"
    "  outline-offset: 2px;"
    "}";

static void load_adm_css(void) {
    GtkCssProvider *provider = gtk_css_provider_new();
#if GTK_CHECK_VERSION(4, 12, 0)
    gtk_css_provider_load_from_string(provider, ADM_CSS);
#else
    gtk_css_provider_load_from_data(provider, ADM_CSS, -1);
#endif
    gtk_style_context_add_provider_for_display(gdk_display_get_default(),
                                               GTK_STYLE_PROVIDER(provider),
                                               GTK_STYLE_PROVIDER_PRIORITY_APPLICATION);
    g_object_unref(provider);
}

static void print_hello(GtkWidget *widget, gpointer data) {
    g_print("Hello World! You clicked the button.\n");
}

static void activate(GtkApplication *app, gpointer user_data) {
    GtkWidget *window;
    GtkWidget *button;
    GtkWidget *box;

    load_adm_css();

    window = gtk_application_window_new(app);
    gtk_window_set_title(GTK_WINDOW(window), "My First C GUI");
    gtk_window_set_default_size(GTK_WINDOW(window), 300, 200);

    box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 0);
    gtk_widget_set_halign(box, GTK_ALIGN_CENTER);
    gtk_widget_set_valign(box, GTK_ALIGN_CENTER);
    gtk_window_set_child(GTK_WINDOW(window), box);

    button = gtk_button_new_with_label("Click Me");
    gtk_widget_add_css_class(button, "adm-primary");

    g_signal_connect(button, "clicked", G_CALLBACK(print_hello), NULL);
    gtk_box_append(GTK_BOX(box), button);
    gtk_window_present(GTK_WINDOW(window));
}

int main(int argc, char **argv) {
    GtkApplication *app;
    int status;

    app = gtk_application_new("org.example.simplegui", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(activate), NULL);
    status = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);

    return status;
}