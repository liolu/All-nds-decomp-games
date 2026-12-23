/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020138dc(); /* extern */

void func_02069234(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r5;
    s32 temp_r5_2;

    if (arg2 != 0) {
        temp_r5 = arg1 + 1;
        func_020138dc(arg0, 7, temp_r5 * 3, 0x75, 2, 2, 4);
        func_020138dc(arg0, 9, temp_r5 * 3, 0x79, 3, 2, 4);
        func_020138dc(arg0, 0xC, temp_r5 * 3, 0x70, 1, 1, 4);
        func_020138dc(arg0, 0xC, (arg1 * 3) + 4, 0x70, 1, 1, 4);
        return;
    }
    temp_r5_2 = arg1 + 1;
    func_020138dc(arg0, 7, temp_r5_2 * 3, 0x7F, 2, 2, 4);
    func_020138dc(arg0, 9, temp_r5_2 * 3, 0x83, 4, 2, 4);
}
