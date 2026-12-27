#include "m2c.h"

M2C_UNK func_02011860(); /* extern */
M2C_UNK func_02024ca4();                            /* extern */
M2C_UNK func_02024db4();                            /* extern */
extern M2C_UNK func_02024d44;

void func_020118f0(void *arg0) {
    s32 temp_r0;

    func_02024ca4();
    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_r0) {                              /* irregular */
        case 2:
            func_02011860(arg0, 0x4000, 0, M2C_FIELD(arg0, s32 *, 0x18), &func_02024d44);
            break;
        case 3:
            func_02011860(arg0, 0, 0, M2C_FIELD(arg0, s32 *, 0x18), &func_02024d44);
            func_02011860(arg0, 0x4000, 0x4000, M2C_FIELD(arg0, s32 *, 0x1C), &func_02024d44);
            break;
    }
    func_02024db4();
    M2C_FIELD(arg0, s8 *, 0x16) = 0;
}
