/**
 * Placeholder only. This repository is the EEZ Studio UI, not a flashable app.
 *
 * Wire LVGL + board drivers and call ui_init() / ui_tick() from your host
 * firmware. Implement action_* handlers outside of main/ui/.
 */

#include "ui/ui.h"

void app_main(void)
{
    /* Host firmware owns display, input, and action handlers. */
    (void)ui_init;
}
