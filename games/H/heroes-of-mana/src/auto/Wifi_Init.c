#include "m2c.h"

M2C_UNK Wifi_InitState();                      /* extern */
s32 Wifi_AllocBuffers();                          /* extern */
M2C_UNK Wifi_ResetVideo();                      /* extern */
M2C_UNK Wifi_InitVideo();                      /* extern */
M2C_UNK Wifi_LoadGraphics();                      /* extern */
M2C_UNK Wifi_InitRandom();                      /* extern */

void Wifi_Init(void) {
    Wifi_ResetVideo();
    Wifi_InitVideo();
    if (Wifi_AllocBuffers() != 1) {
        return;
    }
    Wifi_InitRandom();
    Wifi_InitState();
    Wifi_LoadGraphics();
}
