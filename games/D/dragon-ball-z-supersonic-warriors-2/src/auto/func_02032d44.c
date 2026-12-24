/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02021214(void *, M2C_UNK);             /* extern */

void func_02032d44(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 1:
            return;
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x261) != 0) {
                return;
            }
            if (M2C_FIELD(arg0, s16 *, 0x24A) != 0) {
                M2C_FIELD(arg0, s16 *, 0x24A) = (s16) ((s32) (M2C_FIELD(arg0, s16 *, 0x24C) * 3) >> 8);
            }
            M2C_FIELD(arg0, s32 *, 0x250) = 0;
            M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
            func_02021214(arg0, 0x87);
            M2C_FIELD(arg0, u8 *, 0x261) = 1U;
            return;
        case 2:
            if (M2C_FIELD(arg0, u8 *, 0x261) == 1) {
                M2C_FIELD(arg0, u8 *, 0x261) = 2U;
            }
            return;
    }
}
