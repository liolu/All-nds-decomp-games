/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02094f20();
void func_02094dc4();
s32 func_020110b4();
s32 func_020a8484();
void func_02094df4();
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021ec7a8;
extern s32 data_027e02d0;

void func_02095074(s32 arg0, s32 arg1, s16 arg2) {
    if ((func_02094f20(arg0) == 0) && (M2C_FIELD(arg0, u8 *, 0x2A) != 0)) {
        func_02094dc4(arg0);
        func_020110b4((s32) &data_021818e4, 0x233, 0x1E, 2, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0);
        M2C_FIELD(arg0, s16 *, 0x24) = arg2;
        M2C_FIELD(arg0, s32 *, 0xC)  = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (data_027e02d0 + 0x3C);
        M2C_FIELD(arg0, s8 *, 0x29)  = 0;
        M2C_FIELD(arg0, s32 *, 4) = (s32) (0 - func_020a8484((s32) &data_021ec7a8, 0, M2C_FIELD(arg0, s32 *, 0xC), arg0 + 0x24,
                                                             /* extra? */ 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0));
        M2C_FIELD(arg0, s32 *, 8) = 0x2A;
        M2C_FIELD(arg0, s8 *, 0x2B) = 1;
        func_02094df4(arg0);
    }
}
