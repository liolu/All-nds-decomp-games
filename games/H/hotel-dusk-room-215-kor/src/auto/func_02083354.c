#include "m2c.h"

s32 func_0207f8a0();
s32 func_020c249c();
void func_020c09f0();
void func_020c0ab0();
void func_020c0b50();
void func_020c0bc0();
void func_020c07b0();
void func_020c0a50();
void func_020c0c08();
void func_020c0c20();
void func_020c0c84();
void func_020c0810();
extern M2C_UNK data_020fdcd8;
void func_02083354(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s8 *new_var;
    s32 temp_r4_2;
    s32 temp_r4_3;
    temp_r4 = func_0207f8a0(&data_020fdcd8, arg2, arg3);
    if (arg1 == 0) {
        if ((temp_r4 != 0) && ((temp_r0 = *((s32 *) (((s8 *) temp_r4) + 8)), temp_r0 != 0))) {
            func_020c249c(temp_r0, *((s32 *) (((s8 *) temp_r4) + 0xC)));
            func_020c249c(*((s32 *) (((s8 *) temp_r4) + 0x10)), *((s32 *) (((s8 *) temp_r4) + 0x14)));
            func_020c09f0(*((s32 *) (((s8 *) temp_r4) + 8)), 0, *((s32 *) (((s8 *) temp_r4) + 0xC)));
            func_020c0ab0();
            func_020c0b50(*((s32 *) (((s8 *) temp_r4) + 0x10)), 0x6000, *((s32 *) (((s8 *) temp_r4) + 0x14)));
            func_020c0bc0();
        }
        temp_r4_2 = (arg0 + 0x1E8) + (arg1 << 0xD);
        temp_r4_2 = (arg4 << 0xB) + temp_r4_2;
        func_020c249c(temp_r4_2, 0x800);
        func_020c07b0(temp_r4_2, 0, 0x800);
        return;
    }
    if ((temp_r4 != 0) && ((temp_r0_2 = *((s32 *) (((s8 *) temp_r4) + 8)), temp_r0_2 != 0))) {
        func_020c249c(temp_r0_2, *((s32 *) (((s8 *) temp_r4) + 0xC)));
        new_var = (s8 *) temp_r4;
        func_020c249c(*((s32 *) (((s8 *) temp_r4) + 0x10)), *((s32 *) (((s8 *) temp_r4) + 0x14)));
        func_020c0a50(*((s32 *) (((s8 *) temp_r4) + 8)), 0, *((s32 *) (((s8 *) temp_r4) + 0xC)));
        func_020c0c08();
        func_020c0c20(*((s32 *) (new_var + 0x10)), 0x6000, *((s32 *) (((s8 *) temp_r4) + 0x14)));
        func_020c0c84();
    }
    temp_r4_3 = (arg0 + 0x1E8) + (arg1 << 0xD);
    temp_r4_3 = temp_r4_3 + (arg4 << 0xB);
    func_020c249c(temp_r4_3, 0x800);
    func_020c0810(temp_r4_3, 0, 0x800);
}
