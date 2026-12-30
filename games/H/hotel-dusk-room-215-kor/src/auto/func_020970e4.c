#include "m2c.h"

s32 _ffix();
void func_02085a74();
extern M2C_UNK data_020fe9bc;

void func_020970e4(void *arg0, s32 arg1) {
    s16 temp_r1;
    s32 var_r0;
    s32 temp_r0;
    s32 temp_r3;

    if (arg1 == 0) {
        var_r0 = (s16) _ffix(M2C_FIELD(arg0, s32 *, 0x10));
        if ((s32) var_r0 > 0x30) {
            var_r0 = 0x30;
        }
        temp_r1 = var_r0;
        temp_r3 = 0x38 - ((s32) (temp_r1 + ((u32) temp_r1 >> 0x1F)) >> 1);
        temp_r0 = temp_r1 + 0x50;
        func_02085a74(&data_020fe9bc, 7, 5, temp_r3, temp_r3, temp_r0, temp_r0, 0, 0, 0x80, 0x80, 0x800, 0x1F, 0xC, 0x7FFF, 0,
                      /* extra? */ -1);
    }
}
