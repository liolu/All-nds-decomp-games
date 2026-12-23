/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020138dc(); /* extern */

void func_02031f90(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    if (M2C_FIELD(arg1, u8 *, 2) != 0) {
        func_020138dc(arg0, arg2, arg3, 0x9F, 1, 1, 5);
    } else {
        func_020138dc(arg0, arg2, arg3, 0x9E, 1, 1, 5);
    }
    if (M2C_FIELD(arg1, u8 *, 3) != 0) {
        func_020138dc(arg0, arg2 + 1, arg3, 0xA0, 1, 1, 5);
    } else {
        func_020138dc(arg0, arg2 + 1, arg3, 0x9E, 1, 1, 5);
    }
    if (M2C_FIELD(arg1, u8 *, 4) != 0) {
        func_020138dc(arg0, arg2 + 2, arg3, 0xA1, 1, 1, 5);
        return;
    }
    func_020138dc(arg0, arg2 + 2, arg3, 0x9E, 1, 1, 5);
}
