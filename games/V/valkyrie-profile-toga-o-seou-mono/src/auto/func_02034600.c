/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02034098();
void func_02034cdc();
s32 func_0202e048();
s32 func_02034010();
void func_0202e274();
s32 func_0202e320();
extern M2C_UNK data_02098af8;
extern M2C_UNK data_02098b00;

s32 func_02034600(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u16 arg5) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r5;
    s32 temp_r6;

    M2C_FIELD(arg0, u16 *, 0x10) = arg5;
    M2C_FIELD(arg0, s32 *, 0x14) = arg4;
    if (func_02034098(arg1) == 1) {
        func_02034cdc(arg1 + 0x10, arg2 - 0x10, 0);
    }
    temp_r0 = func_0202e048(arg3, arg1 + 0x10, arg2);
    if (temp_r0 == 0) {
        return 0;
    }
    sp4     = 0;
    sp0     = 0;
    temp_r6 = func_02034010(temp_r0, 0, &data_02098af8, &sp4);
    temp_r5 = func_02034010(temp_r0, 0, &data_02098b00, &sp0);
    func_0202e274(temp_r0);
    temp_r0_2                 = func_0202e048(arg3, temp_r6, sp4);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0_2;
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0_3                 = func_0202e048(arg3, temp_r5, sp0);
    M2C_FIELD(arg0, s32 *, 4) = temp_r0_3;
    temp_r0_4                 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0_3 == 0) {
        func_0202e274(temp_r0_4);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 8)   = func_0202e320(temp_r0_4);
    M2C_FIELD(arg0, s32 *, 0xC) = func_0202e320(M2C_FIELD(arg0, s32 *, 4));
    return 1;
}
