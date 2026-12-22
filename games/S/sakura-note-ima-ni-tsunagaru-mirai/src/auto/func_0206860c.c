#include "m2c.h"

s32 func_0202ec9c(); /* extern */
M2C_UNK func_0202ee88();              /* extern */
u32 func_0205837c(); /* extern */
s32 func_020685c0();                        /* extern */
extern M2C_UNK data_020b0580;

u32 func_0206860c(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1_2;
    s32 temp_r2;
    s8 temp_r1;
    u32 temp_r0;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x790);
    temp_r0 = (u32) (temp_r2 << 0x1C) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (M2C_FIELD(arg0, s8 *, 0x82E) == 0) {
        if ((((u32) (temp_r2 << 0x16) >> 0x1F) != 0) && (temp_r1 = M2C_FIELD(arg0, s8 *, 0x82C), (temp_r1 != 2))) {
            if ((s32) M2C_FIELD(arg0, s32 *, 0x824) >= 0x800) {
                if (temp_r1 == 0) {
                    M2C_FIELD(arg0, s8 *, 0x82C) = 1;
                    if (((u32) (M2C_FIELD(arg0, s32 *, 0x790) << 0x12) >> 0x1F) != 0) {
                        func_0202ec9c(&data_020b0580, 0x18, 4, 0x7F, 0);
                        M2C_FIELD(arg0, s32 *, 0x830) = func_0202ec9c(&data_020b0580, 0x18, 5, 0x7F, 0);
                    } else {
                        func_0202ec9c(&data_020b0580, 0xC, 4, 0x7F, 0);
                        M2C_FIELD(arg0, s32 *, 0x830) = func_0202ec9c(&data_020b0580, 0xC, 5, 0x7F, 0);
                    }
                }
                temp_r0_2                     = M2C_FIELD(arg0, s32 *, 0x824) - 0x800;
                M2C_FIELD(arg0, s32 *, 0x824) = temp_r0_2;
                if (temp_r0_2 <= 0) {
                    M2C_FIELD(arg0, s32 *, 0x824) = 0;
                    M2C_FIELD(arg0, s8 *, 0x82C)  = 2;
                    func_0202ec9c(&data_020b0580, 0xC, 6, 0x7F, 0);
                }
            }
        } else if (M2C_FIELD(arg0, s8 *, 0x82C) == 1) {
            M2C_FIELD(arg0, s8 *, 0x82C) = 2;
            func_0202ee88(&data_020b0580, M2C_FIELD(arg0, s32 *, 0x830));
            M2C_FIELD(arg0, s32 *, 0x830) = 0;
        }
        if (M2C_FIELD(arg0, s8 *, 0x82C) == 2) {
            temp_r1_2                     = M2C_FIELD(arg0, s32 *, 0x828) - 0x1000;
            M2C_FIELD(arg0, s32 *, 0x828) = temp_r1_2;
            temp_r0_3                     = M2C_FIELD(arg0, s32 *, 0x824);
            if (temp_r1_2 < temp_r0_3) {
                M2C_FIELD(arg0, s32 *, 0x828) = temp_r0_3;
                M2C_FIELD(arg0, s8 *, 0x82C)  = 0;
            }
        }
    }
    func_0205837c(arg0, arg0 + 0x818, func_020685c0(M2C_FIELD(arg0, s32 *, 0x824), M2C_FIELD(arg0, s32 *, 0x820)), 0x3000, 0);
    return func_0205837c(arg0, arg0 + 0x810, func_020685c0(M2C_FIELD(arg0, s32 *, 0x828), M2C_FIELD(arg0, s32 *, 0x820)),
                         0x3000, 0);
}
