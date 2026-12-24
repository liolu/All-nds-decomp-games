/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0208a80c();
s32 func_020695c8(); /* extern */
extern u16 data_020dd97c;
extern s32 data_020dd990;
extern s32 data_020dd9c0;
extern s32 data_020dd9c8;
extern s32 data_020dda44;
extern s32 data_020dda48;
extern s32 data_020dda7c;
extern s32 data_020dda94;
extern M2C_UNK data_020ddacc;

void func_0208a8dc(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r0_2;

    func_0208a80c(arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6B4);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (M2C_FIELD(arg0, s32 *, 0x6B8) == 0) {
                if (data_020dda48 == 0) {
                    data_020dda48 = 2;
                    data_020dda7c = 1;
                    data_020dda94 = 3;
                    data_020dd990 = 0x1E;
                    data_020dd9c0 = 0;
                }
            } else {
                if (data_020dda48 == 0) {
                    var_r0 = 1;
                } else {
                    var_r0 = 0;
                }
                if (var_r0 != 0) {
                    M2C_FIELD(arg0, s32 *, 0x6B4) += 1;
                    M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
                }
            }
            break;
        case 1:
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x6B8);
            if (temp_r1 >= 0x5A) {
                if ((data_020dd97c != 0) || (M2C_FIELD(&data_020ddacc, u16 *, 4) != 0) || (temp_r1 >= 0xE10)) {
                    M2C_FIELD(arg0, s32 *, 0x6B4) += 1;
                    M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
                }
                if (M2C_FIELD(arg0, s32 *, 0x6CC) == 0) {
                    M2C_FIELD(arg0, s32 *, 0x6D4) =
                        (s32) (0x10 - func_020695c8(M2C_FIELD(arg0, s32 *, 0x6D0), 0, 0x1E, 0, 0x10));
                    if (M2C_FIELD(arg0, s32 *, 0x6D4) == 0) {
                        M2C_FIELD(arg0, s32 *, 0x6CC) = 1;
                        M2C_FIELD(arg0, s32 *, 0x6D0) = 0;
                    }
                } else {
                    M2C_FIELD(arg0, s32 *, 0x6D4) = func_020695c8(M2C_FIELD(arg0, s32 *, 0x6D0), 0, 0x1E, 0, 0x10);
                    if (M2C_FIELD(arg0, s32 *, 0x6D4) == 0x10) {
                        M2C_FIELD(arg0, s32 *, 0x6CC) = 0;
                        M2C_FIELD(arg0, s32 *, 0x6D0) = 0;
                    }
                }
                M2C_FIELD(arg0, s32 *, 0x6D0) += 1;
            }
            break;
        case 2:
            if (M2C_FIELD(arg0, s32 *, 0x6B8) == 0) {
                if (data_020dda44 == 0x7C) {
                    M2C_FIELD(arg0, s32 *, 0x6C8) = 0x79;
                } else {
                    M2C_FIELD(arg0, s32 *, 0x6C8) = 3;
                }
                if (data_020dda48 == 0) {
                    data_020dda48 = 2;
                    data_020dda7c = 0;
                    data_020dda94 = 3;
                    data_020dd990 = 0x1E;
                    data_020dd9c0 = 0;
                }
            } else {
                if (data_020dda48 == 0) {
                    var_r0_2 = 1;
                } else {
                    var_r0_2 = 0;
                }
                if (var_r0_2 != 0) {
                    data_020dd9c8 = M2C_FIELD(arg0, s32 *, 0x6C8);
                }
            }
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x6B8) += 1;
}
