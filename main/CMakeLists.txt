# Optional ESP-IDF component packaging for the generated UI.
# Action bodies live in the host firmware — do not compile actions.c here.

idf_component_register(
    SRCS
        "ui/ui.c"
        "ui/screens.c"
        "ui/styles.c"
        "ui/images.c"
        "ui/ui_font_optimus_20.c"
        "ui/ui_font_optimus_40.c"
        "ui/ui_font_optimus_90.c"
        "ui/ui_image_bg.c"
        "ui/ui_image_bg_settings.c"
        "ui/ui_image_button.c"
        "ui/ui_image_battery_slice.c"
        "ui/ui_image_connected.c"
        "ui/ui_image_linked.c"
        "ui/ui_image_steps_icon.c"
    INCLUDE_DIRS
        "."
        "ui"
    REQUIRES
        lvgl
)
