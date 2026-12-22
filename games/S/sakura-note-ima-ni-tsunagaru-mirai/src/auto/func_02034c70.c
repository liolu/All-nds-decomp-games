#include "m2c.h"

M2C_UNK func_02033068();  /* extern */
s32 func_02034be8();                 /* extern */
M2C_UNK func_02034bf8();    /* extern */
M2C_UNK func_02034c38();             /* extern */

void func_02034c70(void *arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_02034c38(arg0, 0);
            func_02034bf8(arg0, 0, arg2);
            if (arg3 != 1) {
                return;
            }
            func_02033068(1, M2C_FIELD(arg0, s32 *, 0x1D88), func_02034be8(arg0, 0) + 0x1E0, 0x20);
            return;
        case 1:
            func_02034c38(arg0, 1);
            func_02034bf8(arg0, 1, arg2);
            if (arg3 != 1) {
                return;
            }
            func_02033068(0xE, M2C_FIELD(arg0, s32 *, 0x1D8C), func_02034be8(arg0, 1) + 0x1E0, 0x20);
            return;
        case 2:
            func_02034c38(arg0, 2);
            func_02034bf8(arg0, 2, arg2);
            if (arg3 != 1) {
                return;
            }
            func_02033068(0x1E, M2C_FIELD(arg0, s32 *, 0x1D90), func_02034be8(arg0, 2) + 0x1E0, 0x20);
            return;
    }
}
