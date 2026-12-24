/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02068b94();
s32 func_02068fdc();
s32 func_02068be8();
s32 func_02068f34();
s32 func_02068ff8();
s32 func_02004b6c();
s32 func_02004b54();
s32 func_020078ac();
void func_0200c48c();
void func_0200c4d0();
s32 func_02007778();
extern M2C_UNK data_027e0118;

void func_ov115_022390d0(void *arg0, s32 arg1) {
    s16 temp_r1;
    s32 temp_r0;
    s32 temp_r1_2;
    s32 var_r0;

    temp_r0 = func_02068b94(arg1, 0);
    if (temp_r0 >= 0) {
        M2C_FIELD(arg0, s32 *, 0x868) = temp_r0;
        M2C_FIELD(arg0, s32 *, 0x850) = func_02068fdc();
        M2C_FIELD(arg0, s32 *, 0x844) = func_02068be8((s32) (s16) M2C_FIELD(arg0, s32 *, 0x868), 0, 0x5A, 0x42, 0, 6);
        M2C_FIELD(arg0, s32 *, 0x848) = func_02068f34((s32) (s16) M2C_FIELD(arg0, s32 *, 0x868), 0, 0, 0x23);
        M2C_FIELD(arg0, s32 *, 0x84C) =
            func_02068ff8(M2C_FIELD(arg0, s32 *, 0x850), (s32) (s16) M2C_FIELD(arg0, s32 *, 0x868), 0, 0x12, 0x3F);
        M2C_FIELD(arg0, s8 *, 0x86C) = 0;
    } else {
        temp_r1 = (s16) func_02068b94(arg1, 1);
        if ((s32) temp_r1 >= 0) {
            M2C_FIELD(arg0, s32 *, 0x868) = (s32) temp_r1;
            M2C_FIELD(arg0, s32 *, 0x850) = func_02068fdc();
            M2C_FIELD(arg0, s32 *, 0x84C) =
                func_02068ff8(M2C_FIELD(arg0, s32 *, 0x850), (s32) (s16) M2C_FIELD(arg0, s32 *, 0x868), 1, 0x3F, 0x2B);
            M2C_FIELD(arg0, s8 *, 0x86C)  = 1;
            M2C_FIELD(arg0, s32 *, 0x868) = 0xA;
        } else if (((u32) arg1 >= 0x38AU) && ((u32) arg1 <= 0x3D9U)) {
            M2C_FIELD(arg0, s32 *, 0x850) = func_02068fdc();
            M2C_FIELD(arg0, s32 *, 0x848) = func_020078ac(&data_027e0118, func_02004b54(func_02004b6c(), arg1), 2, 0, 0x41, 0,
                                                          0x10, 0x100, 1, 0, 0xFFFF, 0, 0);
            func_0200c48c(M2C_FIELD(arg0, s32 *, 0x848), 1);
            func_0200c4d0(M2C_FIELD(arg0, s32 *, 0x848), 1);
            temp_r1_2 = M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x850), s32 *, 4) + 0x50;
            if (temp_r1_2 != 0) {
                var_r0 = func_02007778(&data_027e0118, temp_r1_2, 0, 0, 0, 0x12, 0x3F, 0, 0xD, 0, 0);
            } else {
                var_r0 = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x84C) = var_r0;
            func_0200c48c(M2C_FIELD(arg0, s32 *, 0x84C), 1);
            func_0200c4d0(M2C_FIELD(arg0, s32 *, 0x84C), 1);
            M2C_FIELD(arg0, s32 *, 0x868) = 0xA;
        } else {
            M2C_FIELD(arg0, s32 *, 0x868) = 0xA;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x85E) = 0;
    M2C_FIELD(arg0, s8 *, 0x85D) = -0xC;
    M2C_FIELD(arg0, s8 *, 0x85C) = 0;
    M2C_FIELD(arg0, s8 *, 0x85F) = 0;
}
