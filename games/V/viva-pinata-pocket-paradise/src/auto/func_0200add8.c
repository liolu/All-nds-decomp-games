/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200aef0();       /* extern */
M2C_UNK func_0200af90();       /* extern */
M2C_UNK func_0200afe8();       /* extern */
M2C_UNK func_0200b040();       /* extern */

void func_0200add8(void *arg0, s32 arg1) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x1D8);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_0200aef0(arg0, M2C_FIELD(arg0, s32 *, 0x1C4) - 1, M2C_FIELD(arg0, s32 *, 0x1C8), arg1);
            func_0200aef0(arg0, M2C_FIELD(arg0, s32 *, 0x1C4), M2C_FIELD(arg0, s32 *, 0x1C8) - 1, arg1);
            func_0200b040(arg0, M2C_FIELD(arg0, s32 *, 0x1C4), M2C_FIELD(arg0, s32 *, 0x1C8), arg1);
            return;
        case 1:
            func_0200aef0(arg0, M2C_FIELD(arg0, s32 *, 0x1C4) - 1, M2C_FIELD(arg0, s32 *, 0x1C8) - 1, arg1);
            func_0200aef0(arg0, M2C_FIELD(arg0, s32 *, 0x1C4), M2C_FIELD(arg0, s32 *, 0x1C8), arg1);
            func_0200b040(arg0, M2C_FIELD(arg0, s32 *, 0x1C4), M2C_FIELD(arg0, s32 *, 0x1C8), arg1);
            return;
        case 2:
            func_0200aef0(arg0, M2C_FIELD(arg0, s32 *, 0x1C4) - 1, M2C_FIELD(arg0, s32 *, 0x1C8) - 1, arg1);
            func_0200aef0(arg0, M2C_FIELD(arg0, s32 *, 0x1C4) - 1, M2C_FIELD(arg0, s32 *, 0x1C8), arg1);
            func_0200af90(arg0, M2C_FIELD(arg0, s32 *, 0x1C4) - 1, M2C_FIELD(arg0, s32 *, 0x1C8), arg1);
            return;
        case 3:
            func_0200aef0(arg0, M2C_FIELD(arg0, s32 *, 0x1C4) - 1, M2C_FIELD(arg0, s32 *, 0x1C8) - 1, arg1);
            func_0200aef0(arg0, M2C_FIELD(arg0, s32 *, 0x1C4), M2C_FIELD(arg0, s32 *, 0x1C8) - 1, arg1);
            func_0200afe8(arg0, M2C_FIELD(arg0, s32 *, 0x1C4), M2C_FIELD(arg0, s32 *, 0x1C8) - 1, arg1);
            return;
    }
}
