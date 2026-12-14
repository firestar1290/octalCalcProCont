#include "ux_host_controller.h"
#include "app_usbx_host.h"

extern UX_HOST_CLASS_HID *controllerHostClass;

/**
 * @brief  Function implementing hid_mouse_thread_entry.
 * @param  thread_input: Not used
 * @retval none
 */
VOID hidControllerThreadEntry(ULONG thread_input) {

  while (1) {
    /* Start if the hid client is a mouse and connected */
    if ((controllerHostClass != NULL) &&
        (controllerHostClass->ux_host_class_hid_state ==
         (ULONG)UX_HOST_CLASS_INSTANCE_LIVE)) {

    } else {
      tx_thread_sleep(MS_TO_TICK(10));
    }
  }
}

//figure out what to put here
UINT hidControllerClientEntry(struct UX_HOST_CLASS_HID_CLIENT_COMMAND_STRUCT* command){
    return 0;
}
/* USER CODE END 2 */