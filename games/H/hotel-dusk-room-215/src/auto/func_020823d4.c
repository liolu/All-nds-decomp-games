#include "m2c.h"

s32 func_0207eb80();
s32 func_020c2658();
void func_020c0278();
void func_020bfce4();
void func_020bff54();
void func_020c0210();
void func_020bfc7c();
void func_020bfeec();
extern M2C_UNK data_020fd898;
void func_020823d4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    temp_r4 = func_0207eb80(&data_020fd898, arg2, arg3);
    if (arg1 == 0) {
        if ((temp_r4 != 0) && ((temp_r0 = *((s32 *) (((s8 *) temp_r4) + 8)), temp_r0 != 0))) {
            func_020c2658(temp_r0, *((s32 *) (((s8 *) temp_r4) + 0xC)));
            func_020c2658(*((s32 *) (((s8 *) temp_r4) + 0x10)), *((s32 *) (((s8 *) temp_r4) + 0x14)));
            temp_r2   = *((s32 *) (((s8 *) temp_r4) + 0x14));
            temp_r0_2 = *((s32 *) (((s8 *) temp_r4) + 0x10));
            if (temp_r2 == 0x200) {
                func_020c0278(temp_r0_2, 0, temp_r2);
            } else {
                func_020c0278(temp_r0_2, 0x20, temp_r2);
            }
            func_020bfce4(*((s32 *) (((s8 *) temp_r4) + 8)), 0, *((s32 *) (((s8 *) temp_r4) + 0xC)));
        }
        temp_r4_2 = 0xB;
        temp_r4_2 = ((arg0 + 0x1E8) + (arg1 << 0xD)) + (arg4 << temp_r4_2);
        func_020c2658(temp_r4_2, 0x800);
        func_020bff54(temp_r4_2, 0, 0x800);
        return;
    }
    if ((temp_r4 != 0) && ((temp_r0_3 = *((s32 *) (((s8 *) temp_r4) + 8)), temp_r0_3 != 0))) {
        func_020c2658(temp_r0_3, *((s32 *) (((s8 *) temp_r4) + 0xC)));
        func_020c2658(*((s32 *) (((s8 *) temp_r4) + 0x10)), *((s32 *) (((s8 *) temp_r4) + 0x14)));
        temp_r2_2 = *((s32 *) (((s8 *) temp_r4) + 0x14));
        temp_r0_4 = *((s32 *) (((s8 *) temp_r4) + 0x10));
        if (temp_r2_2 == 0x200) {
            func_020c0210(temp_r0_4, 0, temp_r2_2);
        } else {
            func_020c0210(temp_r0_4, 0x20, temp_r2_2);
        }
        func_020bfc7c(*((s32 *) (((s8 *) temp_r4) + 8)), 0, *((s32 *) (((s8 *) temp_r4) + 0xC)));
    }
    temp_r4_3 = (arg0 + 0x1E8) + (arg1 << 0xD);
    temp_r4_3 = temp_r4_3 + (arg4 << 0xB);
    func_020c2658(temp_r4_3, 0x800);
    temp_r0_4 = 0x800;
    func_020bfeec(temp_r4_3, 0, temp_r0_4);
}
