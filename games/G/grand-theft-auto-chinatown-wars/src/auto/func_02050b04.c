/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004974();
void func_02007ac4();
s32 func_02004b6c();
s32 func_02004b54();
s32 func_020078ac();
extern M2C_UNK data_021efb94;
extern M2C_UNK data_027e0118;

void func_02050b04(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r4 = func_02004974(0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xCF8);
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0xCF8) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xCF8) =
        func_020078ac((s32) &data_027e0118, func_02004b54(func_02004b6c(), M2C_FIELD(&data_021efb94, s32 *, 8) + 0xDA), 0,
                      0x32, /* extra? */ 0x104, /* extra? */ 1, /* extra? */ 0x10, /* extra? */ 0x32, /* extra? */ 2,
                      /* extra? */ 0, /* extra? */ 0xFFFF, /* extra? */ 0, /* extra? */ 0);
    func_02004974(temp_r4);
}
