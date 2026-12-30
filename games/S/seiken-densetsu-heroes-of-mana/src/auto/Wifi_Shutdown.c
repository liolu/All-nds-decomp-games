#include "m2c.h"

M2C_UNK Wifi_FreeBuffers();                      /* extern */
M2C_UNK Wifi_ResetVideo();                      /* extern */

void Wifi_Shutdown(void) {
    Wifi_FreeBuffers();
    Wifi_ResetVideo();
}
