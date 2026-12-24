/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02027018(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_020339b4(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x261) != 0) {
                return;
            }
            func_02027018(arg0, 0x9600, 1);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s16 *, 0x10) = 0x14C;
            M2C_FIELD(arg0, u8 *, 0x261)                           = 1U;
            return;
        case 1:
            if (M2C_FIELD(arg0, u8 *, 0x261) == 1) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s16 *, 0x10) = 0x14C;
            }
            return;
        case 2:
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s16 *, 0x10) = 0x100;
            if (M2C_FIELD(arg0, u8 *, 0x261) == 1) {
                M2C_FIELD(arg0, u8 *, 0x261) = 2U;
            }
            return;
    }
}
