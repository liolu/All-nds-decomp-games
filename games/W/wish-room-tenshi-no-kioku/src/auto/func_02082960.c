#include "m2c.h"

s32 func_0207efd0();
s32 func_020c2944();
void func_020bfcc4();
void func_020bfc44();
void func_020bfbe0();
void func_020bff00();
void func_020c0170();
void func_020bfbbc();
void func_020bfb48();
void func_020bfafc();
void func_020bfe98();
void func_020c0108();
extern M2C_UNK data_020fdd98;
void func_02082960(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4) {
    s32 *new_var2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s8 *new_var;
    s32 temp_r4_2;
    s32 temp_r4_3;
    temp_r4 = func_0207efd0(&data_020fdd98, arg2, arg3);
    new_var = (s8 *) temp_r4;
    if (arg1 == 0) {
        new_var2 = (s32 *) (((s8 *) temp_r4) + 8);
        if ((temp_r4 != 0) && ((temp_r0 = *new_var2, temp_r0 != 0))) {
            func_020c2944(temp_r0, *((s32 *) (((s8 *) temp_r4) + 0xC)));
            func_020c2944(*((s32 *) (((s8 *) temp_r4) + 0x10)), *((s32 *) (((s8 *) temp_r4) + 0x14)));
            func_020bfcc4();
            func_020bfc44(*((s32 *) (((s8 *) temp_r4) + 0x10)), 0x4000, *((s32 *) (((s8 *) temp_r4) + 0x14)));
            func_020bfbe0();
            func_020bff00(*((s32 *) (new_var + 8)), 0, *((s32 *) (new_var + 0xC)));
        }
        temp_r4_2 = 0xB;
        temp_r4_2 = temp_r4_2;
        temp_r4_2 = ((arg0 + 0x1E8) + (arg1 << 0xD)) + (arg4 << temp_r4_2);
        func_020c2944(temp_r4_2, 0x800);
        func_020c0170(temp_r4_2, 0, 0x800);
        return;
    }
    if ((temp_r4 != 0) && ((temp_r0_2 = *((s32 *) (new_var + 8)), temp_r0_2 != 0))) {
        func_020c2944(temp_r0_2, *((s32 *) (new_var + 0xC)));
        func_020c2944(*((s32 *) (new_var + 0x10)), *((s32 *) (new_var + 0x14)));
        func_020bfbbc();
        func_020bfb48(*((s32 *) (new_var + 0x10)), 0x4000, *((s32 *) (new_var + 0x14)));
        func_020bfafc();
        func_020bfe98(*((s32 *) (new_var + 8)), 0, *((s32 *) (new_var + 0xC)));
    }
    temp_r4_3 = 0xB;
    temp_r4_3 = ((arg0 + 0x1E8) + (arg1 << 0xD)) + (arg4 << temp_r4_3);
    func_020c2944(temp_r4_3, 0x800);
    func_020c0108(temp_r4_3, 0, 0x800);
}
