#include "m2c.h"

void func_02083c54();
s32 func_02083420(void *, s32, s16);
extern M2C_UNK data_020fe578;

void func_0200da04(void *arg0) {
    s32 var_r8;

    func_02083c54(&data_020fe578, 7, 0, 1, 1);
    func_02083420(&data_020fe578, 7, 0);
    var_r8 = 1;
    do {
        func_02083c54(&data_020fe578, 6, (s16) var_r8, 1, 1);
        func_02083420(&data_020fe578, 6, var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 <= 6);
    func_02083c54(&data_020fe578, 6, 8, 1, 1);
    func_02083420(&data_020fe578, 6, 8);
    M2C_FIELD(arg0, s8 *, 0x182) = 0;
}
