/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_02061308();                              /* extern */
s32 func_02061594(s16);                             /* extern */
extern s16 data_020b16ec;

s32 func_02060eec(s32 arg0) {
    void *temp_r0;

    switch (arg0) {                                 /* irregular */
        case 0x11C:
            if (func_02061594(data_020b16ec) == -1) {
                return 0;
            }
            if ((data_020b16ec == 0x53) || (data_020b16ec == 0x54) ||
                (((s32) data_020b16ec >= 0x8C) && ((s32) data_020b16ec < 0x97)) ||
                (((s32) data_020b16ec >= 0x3D) && ((s32) data_020b16ec < 0x53))) {
                return 0;
            }
            return 1;
        case 0xF5:
        case 0xEE:
        case 0xD8:
        case 0xDE:
            temp_r0 = func_02061308();
            if ((temp_r0 != NULL) && ((u32) M2C_FIELD(temp_r0, u8 *, 4) < (u32) M2C_FIELD(temp_r0, u8 *, 5))) {
                return 1;
            }
            return 0;
        case 0xE5:
        case 0xDC:
            return 1;
        default:
            return 0;
    }
}
