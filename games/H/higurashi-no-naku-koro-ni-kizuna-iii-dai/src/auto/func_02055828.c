#include "m2c.h"

s32 func_02055698();
s32 func_02055320();
void func_020552e8();
s32 func_02055634();
s32 func_020552a4();
s32 func_02055624();
s32 func_02055260();
s32 func_02055290();
s32 func_02055828(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u16 temp_r1;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r9;
    u16 temp_r9_2;
    u32 **new_var;
    u32 temp_r10;
    u32 *temp_r0;
    s8 *new_var2;
    temp_r8 = func_02055698(arg0, arg1);
    temp_r1 = (u16) func_02055320(arg1, arg4);
    if ((arg2 == (*((s32 *) (((s8 *) arg1) + 8)))) && (temp_r1 == (*((u16 *) (((s8 *) arg1) + 0xE))))) {
        if (!(*((u8 *) (((s8 *) arg1) + 0xD)))) {
            return 0;
        }
        new_var2                          = ((s8 *) arg0) + 0xC;
        *((s32 *) (((s8 *) arg1) + 0x14)) = arg3;
        *((u8 *) (((s8 *) arg1) + 0xD))   = 2U;
        *((s8 *) (((s8 *) arg1) + 0xC))   = 1;
        func_020552e8(arg1);
        *((s32 *) (((s8 *) arg0) + 0xC)) = (s32) ((*((s32 *) new_var2)) + func_02055634(arg1));
        return arg1;
    }
    temp_r9   = temp_r8 - arg2;
    temp_r8_2 = func_020552a4(temp_r9, arg4);
    temp_r9_2 = temp_r9 - temp_r8_2;
    new_var   = (u32 **) (((s8 *) arg1) + 4);
    if (((temp_r8_2 - 0x1C) & (~7)) < ((u32) func_02055624(arg1))) {
        if ((*((u8 *) (((s8 *) arg1) + 0xD))) == 0) {
            return 0;
        }
        *((u16 *) (((s8 *) arg1) + 0xE))  = (u16) (temp_r8_2 - (arg1 + 0x1C));
        *((s32 *) (((s8 *) arg1) + 8))    = arg2;
        *((u8 *) (((s8 *) arg1) + 0xD))   = 2U;
        *((u16 *) (((s8 *) arg1) + 0x10)) = temp_r9_2;
        *((s32 *) (((s8 *) arg1) + 0x14)) = arg3;
        *((s8 *) (((s8 *) arg1) + 0xC))   = 1;
        func_020552e8(arg1);
        *((s32 *) (((s8 *) arg0) + 0xC)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0xC))) + func_02055634(arg1));
        return arg1;
    }
    *((s16 *) (((s8 *) ((temp_r8_2 - 0x1C) & (~7))) + 0xE))  = (s16) (temp_r8_2 - (((temp_r8_2 - 0x1C) & (~7)) + 0x1C));
    *((s32 *) (((s8 *) ((temp_r8_2 - 0x1C) & (~7))) + 8))    = arg2;
    *((s8 *) (((s8 *) ((temp_r8_2 - 0x1C) & (~7))) + 0xD))   = 2;
    *((u32 **) (((s8 *) ((temp_r8_2 - 0x1C) & (~7))) + 4))   = (u32 *) (*new_var);
    *((s32 *) (((s8 *) ((temp_r8_2 - 0x1C) & (~7))) + 0))    = arg1;
    *((u16 *) (((s8 *) ((temp_r8_2 - 0x1C) & (~7))) + 0x10)) = temp_r9_2;
    *((s32 *) (((s8 *) ((temp_r8_2 - 0x1C) & (~7))) + 0x14)) = arg3;
    *((s8 *) (((s8 *) ((temp_r8_2 - 0x1C) & (~7))) + 0xC))   = 1;
    func_020552e8((temp_r8_2 - 0x1C) & (~7));
    *((s32 *) (((s8 *) arg0) + 0xC)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0xC))) + func_02055634((temp_r8_2 - 0x1C) & (~7)));
    *((u16 *) (((s8 *) arg1) + 0xE)) = (u16) func_02055320(arg1, 0);
    temp_r0                          = *new_var;
    if (temp_r0 != 0) {
        *temp_r0 = (temp_r8_2 - 0x1C) & (~7);
    }
    *new_var                          = (u32 *) ((temp_r8_2 - 0x1C) & (~7));
    *((s32 *) (((s8 *) arg1) + 8))    = (s32) (((temp_r8_2 - 0x1C) & (~7)) - (arg1 + func_02055260(arg1)));
    *((u16 *) (((s8 *) arg1) + 0x10)) = 0U;
    if (func_02055290((temp_r8_2 - 0x1C) & (~7)) == 1) {
        *((u32 *) (((s8 *) arg0) + 0x14)) = (temp_r8_2 - 0x1C) & (~7);
    }
    return (s32) ((temp_r8_2 - 0x1C) & (~7));
}
