#include "m2c.h"

s32 func_02009854();
s32 func_ov032_021fe3ac();
s64 func_020c2e14();
s32 func_020258e0();
s32 func_02081550();
s32 func_020d9184();
s32 func_020d927c();
s32 func_0200a060();
void func_02026b98();
s32 func_020264d8();
void func_02064dc4();
s32 func_02064da0();
void func_02026c20();
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_0210bc08;

s32 func_ov032_021fd478(void *arg0) {
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 temp_r0_4;
    s16 temp_r0_5;
    s16 temp_r0_6;
    s64 temp_ret;
    s64 temp_ret_2;

    if ((func_02009854((s32) &data_020fd85a) != 0) && ((s32) M2C_FIELD(arg0, s16 *, 0x43E) < 4) &&
        (func_ov032_021fe3ac((s32) arg0) != 0)) {
        M2C_FIELD(arg0, s16 *, 0x43E) = 2;
        temp_ret                      = func_020c2e14((s32) (arg0 + 0x400));
        M2C_FIELD(arg0, s32 *, 0x458) = (s32) temp_ret;
        M2C_FIELD(arg0, s32 *, 0x45C) = (s32) (temp_ret >> 32);
        M2C_FIELD(arg0, s8 *, 0x450)  = 1;
        M2C_FIELD(arg0, s16 *, 0x440) = 0;
        M2C_FIELD(arg0, s16 *, 0x448) = (s16) (M2C_FIELD(arg0, s16 *, 0x448) + 1);
        M2C_FIELD(arg0, s16 *, 0x44C) = (s16) M2C_FIELD(arg0, s16 *, 0x44E);
    }
    M2C_FIELD(arg0, s16 *, 0x44C) =
        (s16) func_020258e0((s32) (arg0 + 0xC), M2C_FIELD(arg0, s16 *, 0x44C) - 1, 0, (s32) M2C_FIELD(arg0, s16 *, 0x44E));
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x43E);
    switch (temp_r0) {
        default:
            break;
        case 0:
            if (func_02081550((s32) &data_0210bc08, 0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x440) = -0xF;
                M2C_FIELD(arg0, s16 *, 0x43E) = (s16) (M2C_FIELD(arg0, s16 *, 0x43E) + 1);
            }
            break;
        case 1:
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x440);
            if ((s32) temp_r0_2 < 0) {
                M2C_FIELD(arg0, s16 *, 0x440) = (s16) (temp_r0_2 + 1);
            }
            break;
        case 2:
            M2C_FIELD(arg0, s16 *, 0x440) = (s16) (M2C_FIELD(arg0, s16 *, 0x440) + 1);
            temp_r0_3                     = M2C_FIELD(arg0, s16 *, 0x440);
            if ((s32) temp_r0_3 < 3) {
                M2C_FIELD(arg0, s32 *, 0x444) = func_020d927c(0x3CAC0831, func_020d9184((s32) temp_r0_3));
            } else {
                func_0200a060((s32) &data_020fdc60, 0, 0x25);
                M2C_FIELD(arg0, s16 *, 0x43E) = (s16) (M2C_FIELD(arg0, s16 *, 0x43E) + 1);
            }
            break;
        case 3:
            M2C_FIELD(arg0, s16 *, 0x440) = (s16) (M2C_FIELD(arg0, s16 *, 0x440) - 1);
            temp_r0_4                     = M2C_FIELD(arg0, s16 *, 0x440);
            if ((s32) temp_r0_4 > -2) {
                M2C_FIELD(arg0, s32 *, 0x444) = func_020d927c(0x3CAC0831, func_020d9184((s32) temp_r0_4));
            } else {
                M2C_FIELD(arg0, s16 *, 0x43E) = (s16) (M2C_FIELD(arg0, s16 *, 0x43E) + 1);
            }
            break;
        case 4:
            M2C_FIELD(arg0, s16 *, 0x440) = (s16) (M2C_FIELD(arg0, s16 *, 0x440) + 1);
            temp_r0_5                     = M2C_FIELD(arg0, s16 *, 0x440);
            if ((s32) temp_r0_5 < 0) {
                M2C_FIELD(arg0, s32 *, 0x444) = func_020d927c(0x3BE56042, func_020d9184((s32) temp_r0_5));
                M2C_FIELD(arg0, s16 *, 0x440) = 0;
                M2C_FIELD(arg0, s16 *, 0x43E) = (s16) (M2C_FIELD(arg0, s16 *, 0x43E) + 1);
            }
            break;
        case 5:
            if ((s32) M2C_FIELD(arg0, s16 *, 0x448) >= (s32) M2C_FIELD(arg0, s16 *, 0x44A)) {
                func_02026b98((s32) (arg0 + 0xC), 0x3C);
                M2C_FIELD(arg0, s8 *, 0x2AD)  = 1;
                temp_ret_2                    = func_020c2e14(func_020264d8((s32) (arg0 + 0xC), -1));
                M2C_FIELD(arg0, s32 *, 0x458) = (s32) temp_ret_2;
                M2C_FIELD(arg0, s32 *, 0x45C) = (s32) (temp_ret_2 >> 32);
                M2C_FIELD(arg0, s16 *, 0x43E) = (s16) (M2C_FIELD(arg0, s16 *, 0x43E) + 1);
            } else {
                M2C_FIELD(arg0, s16 *, 0x440) = 0;
                M2C_FIELD(arg0, s16 *, 0x43E) = 1;
            }
            break;
        case 6:
            temp_r0_6 = M2C_FIELD(arg0, s16 *, 0x440);
            if (temp_r0_6 == 0) {
                func_02064dc4((s32) arg0);
            } else if ((s32) temp_r0_6 >= 0x82) {
                if (M2C_FIELD(arg0, u8 *, 0x2AC) != 0) {
                    M2C_FIELD(arg0, s16 *, 0x440) = 0;
                    M2C_FIELD(arg0, s16 *, 0x43E) = 1;
                    func_02064da0((s32) arg0);
                } else {
                    M2C_FIELD(arg0, s16 *, 0x43E) = 0;
                    func_02026c20((s32) (arg0 + 0xC), 0x3C);
                    M2C_FIELD(arg0, s16 *, 0x2AE) = 5;
                    func_02026c20((s32) (arg0 + 0xC), 0x3C);
                }
            }
            M2C_FIELD(arg0, s16 *, 0x440) = (s16) (M2C_FIELD(arg0, s16 *, 0x440) + 1);
            break;
    }
    return 0;
}
