/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_020213f4(void *, M2C_UNK);               /* extern */
M2C_UNK func_02021c90(void *, M2C_UNK, void *, s32, s32); /* extern */
M2C_UNK func_02027018(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0203261c(void *arg0, s32 arg1) {
    void *temp_r0;

    switch (arg1) {                                 /* irregular */
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x261) != 0) {
                return;
            }
            func_02027018(arg0, 0x1400, 1);
            if (func_020213f4(arg0, 7) == NULL) {
                func_02021c90(arg0, 7, arg0 + 0x164, M2C_FIELD(arg0, s32 *, 0x244), 0);
            }
            M2C_FIELD(arg0, s16 *, 0x278) = 0x258;
            M2C_FIELD(arg0, u8 *, 0x261)  = 1U;
            M2C_FIELD(arg0, u16 *, 0x254) = (u16) (M2C_FIELD(arg0, u16 *, 0x254) | 0x400);
            return;
        case 1:
            if (M2C_FIELD(arg0, u8 *, 0x261) == 0) {
                return;
            }
            if (func_020213f4(arg0, 7) != NULL) {
                return;
            }
            func_02021c90(arg0, 7, arg0 + 0x164, M2C_FIELD(arg0, s32 *, 0x244), 0);
            return;
        case 2:
            temp_r0 = func_020213f4(arg0, 7);
            if (temp_r0 != NULL) {
                M2C_FIELD(temp_r0, s8 *, 4) = 2;
            }
            M2C_FIELD(arg0, u8 *, 0x261)  = 0U;
            M2C_FIELD(arg0, u16 *, 0x254) = (u16) (M2C_FIELD(arg0, u16 *, 0x254) & ~0x400);
            return;
    }
}
