#include "m2c.h"

M2C_UNK func_ov002_021c0cf8();                /* extern */
M2C_UNK func_ov002_021c0f20();       /* extern */
s32 func_ov002_021c1b50();               /* extern */
s32 func_ov002_021c31a8();                       /* extern */

void func_ov002_021c1058(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_ov002_021c1b50(arg0, func_ov002_021c31a8(M2C_FIELD(arg0, s32 *, 0x68)));
    switch (temp_r0) {                              /* irregular */
        case 0x17B:
        case 0x17A:
        case 0x179:
            M2C_FIELD(arg0, s8 *, 0x70) = -1;
            func_ov002_021c0cf8(arg0);
            return;
        case 0x0:
        case 0x1:
        case 0x2:
        case 0x3:
        case 0x4:
        case 0x8:
            M2C_FIELD(arg0, s8 *, 0x70) = 3;
            func_ov002_021c0f20(arg0, 1);
            return;
            return;
    }
}
