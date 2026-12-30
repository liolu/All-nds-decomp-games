#include "m2c.h"

s32 PM_GetLCDPower(s32);                            /* extern */
s32 PM_SetLCDPower(M2C_UNK);                        /* extern */
M2C_UNK Sys_LoadOverlayByIndex(M2C_UNK);                     /* extern */
M2C_UNK Sys_UnloadOverlayByIndex(M2C_UNK);                     /* extern */
M2C_UNK Wireless_SaveGame(s32);                   /* extern */
extern void *data_02038538;

s32 Wireless_SaveCurrentSlot(void) {
    s32 temp_r0;

    Sys_LoadOverlayByIndex(0xA);
    Wireless_SaveGame(((u32) (M2C_FIELD(M2C_FIELD(data_02038538, void **, 0x2C), s32 *, 0x108C) * 2) >> 0x1E) & 3);
    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if ((temp_r0 == 0) && (PM_GetLCDPower(temp_r0) == 0)) {
        do {

        } while (PM_SetLCDPower(1) != 1);
    }
    Sys_UnloadOverlayByIndex(0xA);
    return 0;
}
