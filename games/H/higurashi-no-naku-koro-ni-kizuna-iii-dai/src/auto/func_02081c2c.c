#include "m2c.h"

void func_02081e48();
s32 func_0202e77c();
void func_02081db0();
s32 func_02081d04();
void func_02083e24(u8);
void func_02081fd4();
void func_0208440c();
void func_02083a28();
extern M2C_UNK data_02108c50;
extern M2C_UNK data_02111958;

void func_02081c2c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, u8 arg5, u8 arg6, u8 arg7, s8 arg8, s8 arg9, s16 arg10,
                   s16 arg11, u8 arg12) {
    u32 temp_r3;

    M2C_FIELD(&data_02108c50, s8 *, 0x300) = (s8) ((u32) (M2C_FIELD(&data_02111958, s32 *, 0x280) << 0x10) >> 0x1D);
    temp_r3                                = (u32) (M2C_FIELD(&data_02108c50, s32 *, 0x30C) << 0x1F) >> 0x1F;
    if (temp_r3 != 0) {
        return;
    }
    func_02081e48(arg0, arg1, arg2, temp_r3);
    if (arg3 & 0x80000000) {
        func_02081db0(func_0202e77c(arg3), arg4, arg5);
    } else {
        func_02081d04(func_0202e77c(arg3), arg4, arg5);
    }
    func_02083e24(arg5);
    func_02081fd4(arg6, arg7, arg8, arg9, arg10, arg11, arg12);
    func_0208440c(func_0202e77c(arg3));
    M2C_FIELD(&data_02108c50, s32 *, 0x30C) = (s32) ((M2C_FIELD(&data_02108c50, s32 *, 0x30C) & ~1) | 1);
    func_02083a28(1);
}
