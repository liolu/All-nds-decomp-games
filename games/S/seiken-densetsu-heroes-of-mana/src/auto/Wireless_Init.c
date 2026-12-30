#include "m2c.h"

M2C_UNK Wireless_ResetVideo();                      /* extern */
M2C_UNK Wireless_InitVideo();                      /* extern */
M2C_UNK Wireless_InitState();                      /* extern */
s32 Wireless_AllocBuffers();                          /* extern */
M2C_UNK Wireless_LoadGraphics();                      /* extern */
M2C_UNK Wireless_InitRandom();                      /* extern */
extern s32 data_ov000_0204d460;

s32 Wireless_Init(void) {
    Wireless_ResetVideo();
    Wireless_InitVideo();
    if (Wireless_AllocBuffers() != 1) {
        return 0xF;
    }
    Wireless_InitRandom();
    Wireless_InitState();
    Wireless_LoadGraphics();
    data_ov000_0204d460 = 1;
    return 0;
}
