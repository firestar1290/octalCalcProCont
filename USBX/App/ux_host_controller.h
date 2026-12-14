#ifndef __UX_HOST_CONTROLLER_H__
#define __UX_HOST_CONTROLLER_H__

#ifdef __cplusplus
extern "C" {
#endif

#include "ux_api.h"
#include "ux_host_class_hid.h"


VOID hidControllerThreadEntry(ULONG thread_input);
UINT hidControllerClientEntry(struct UX_HOST_CLASS_HID_CLIENT_COMMAND_STRUCT* command);

#ifdef __cplusplus
}
#endif
#endif