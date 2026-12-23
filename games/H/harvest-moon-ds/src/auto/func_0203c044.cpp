/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"
extern "C" {
M2C_UNK func_0202c20c(...);
M2C_UNK func_0202c830(...);
s32 func_0203c1bc(...);
s32 _u32_div_f(...);
extern M2C_UNK data_02185bd8;

void func_0203c044(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;
    s32 temp_r0_2;
    f32 temp_r4;
    f32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r8;
    f32 temp_r8_2;
    f32 temp_r9;

    temp_r0 = (s32) (((u32) (arg4) / (u32) (M2C_FIELD(arg0, s32 *, 0xBAA4))));
    if (temp_r0 > 0) {
        func_0202c20c(arg0 + 0x37F8, arg0 + 0x3220, arg1 + 0xF, arg2 + 2, &data_02185bd8, temp_r0);
    }
    temp_r0_2 = (s32) (((u32) (arg5) / (u32) (M2C_FIELD(arg0, s32 *, 0xBAA4))));
    if (temp_r0_2 > 0) {
        s32 w = arg1 + 0x17 - func_0203c1bc(arg0, temp_r0_2);
        func_0202c20c(arg0 + 0x37F8, arg0 + 0x3220, w + 4, arg2 + 2, &data_02185bd8, temp_r0_2);
    }
    temp_r8   = (s32) (M2C_FIELD(arg0, s32 *, 0xBAA4));
    temp_r4   = (f32) (((f32) (u32) (((u32) (arg4) % (u32) (temp_r8)))));
    temp_r9   = (f32) (((f32) (72.0f * ((f32) (temp_r4 / ((f32) (s32) (temp_r8)))))));
    temp_r4_2 = (f32) (((f32) (u32) (((u32) (arg5) % (u32) (temp_r8)))));
    temp_r8_2 = (f32) (((f32) (72.0f * ((f32) (temp_r4_2 / ((f32) (s32) (temp_r8)))))));
    temp_r4_3 = (s32) (((u32) (temp_r9)));
    func_0202c830(arg0 + 0x37F8, arg0 + 0x3220, arg1 + 0xA, arg2 + 3, 0x12, temp_r4_3, ((u32) (temp_r8_2)));
}
}
