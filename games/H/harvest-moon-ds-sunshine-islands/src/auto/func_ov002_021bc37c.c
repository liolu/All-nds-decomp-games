#include "m2c.h"

s32 func_ov002_021b8a14();                   /* extern */
s32 func_ov002_021b8a54();                          /* extern */
s32 func_ov002_021bc2e4();           /* extern */
M2C_UNK func_ov002_021c7e24();     /* extern */
M2C_UNK func_ov002_021c7f4c();               /* extern */

void func_ov002_021bc37c(M2C_UNK arg0, void *arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_ov002_021b8a14();
    temp_r0 = func_ov002_021b8a54();
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_ov002_021c7e24(temp_r4, arg2, func_ov002_021bc2e4(arg0, arg1));
            return;
        case 2:
            func_ov002_021c7f4c(func_ov002_021b8a14(arg0), M2C_FIELD(arg1, s8 *, 0x16));
            return;
        case 3:
            func_ov002_021c7e24(temp_r4, arg2, func_ov002_021bc2e4(arg0, arg1));
            return;
    }
}
