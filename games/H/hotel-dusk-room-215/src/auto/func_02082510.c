#include "m2c.h"

s32 func_0207eb80();
s32 func_020c2658();
void func_020bf9d8();
void func_020bf958();
void func_020bf8f4();
void func_020bfc14();
void func_020bfe84();
void func_020bf8d0();
void func_020bf85c();
void func_020bf810();
void func_020bfbac();
void func_020bfe1c();
extern M2C_UNK data_020fd898;
void func_02082510(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4) {
    s32 *new_var2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s8 *new_var;
    s32 temp_r4_2;
    s32 temp_r4_3;
    temp_r4 = func_0207eb80(&data_020fd898, arg2, arg3);
    new_var = (s8 *) temp_r4;
    if (arg1 == 0) {
        new_var2 = (s32 *) (((s8 *) temp_r4) + 8);
        if ((temp_r4 != 0) && ((temp_r0 = *new_var2, temp_r0 != 0))) {
            func_020c2658(temp_r0, *((s32 *) (((s8 *) temp_r4) + 0xC)));
            func_020c2658(*((s32 *) (((s8 *) temp_r4) + 0x10)), *((s32 *) (((s8 *) temp_r4) + 0x14)));
            func_020bf9d8();
            func_020bf958(*((s32 *) (((s8 *) temp_r4) + 0x10)), 0x4000, *((s32 *) (((s8 *) temp_r4) + 0x14)));
            func_020bf8f4();
            func_020bfc14(*((s32 *) (new_var + 8)), 0, *((s32 *) (new_var + 0xC)));
        }
        temp_r4_2 = 0xB;
        temp_r4_2 = temp_r4_2;
        temp_r4_2 = ((arg0 + 0x1E8) + (arg1 << 0xD)) + (arg4 << temp_r4_2);
        func_020c2658(temp_r4_2, 0x800);
        func_020bfe84(temp_r4_2, 0, 0x800);
        return;
    }
    if ((temp_r4 != 0) && ((temp_r0_2 = *((s32 *) (new_var + 8)), temp_r0_2 != 0))) {
        func_020c2658(temp_r0_2, *((s32 *) (new_var + 0xC)));
        func_020c2658(*((s32 *) (new_var + 0x10)), *((s32 *) (new_var + 0x14)));
        func_020bf8d0();
        func_020bf85c(*((s32 *) (new_var + 0x10)), 0x4000, *((s32 *) (new_var + 0x14)));
        func_020bf810();
        func_020bfbac(*((s32 *) (new_var + 8)), 0, *((s32 *) (new_var + 0xC)));
    }
    temp_r4_3 = 0xB;
    temp_r4_3 = ((arg0 + 0x1E8) + (arg1 << 0xD)) + (arg4 << temp_r4_3);
    func_020c2658(temp_r4_3, 0x800);
    func_020bfe1c(temp_r4_3, 0, 0x800);
}
