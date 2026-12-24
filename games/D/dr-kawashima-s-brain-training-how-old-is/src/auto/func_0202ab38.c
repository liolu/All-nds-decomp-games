/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206ac3c();
void func_020396f8();
s32 func_0206ab54();
s32 func_02055bac();
extern s32 data_020da774;
extern M2C_UNK data_020da7b8;
extern s32 data_020dd990;
extern s32 data_020dd9c0;
extern s32 data_020dd9c8;
extern s32 data_020dd9fc;
extern s32 data_020dda48;
extern s32 data_020dda54;
extern s32 data_020dda7c;
extern s32 data_020dda94;

void func_0202ab38(void *arg0) {
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    u32 temp_r1;

    temp_r5 = func_0206ac3c(arg0 + 0x290);
    func_020396f8(M2C_FIELD(arg0, s32 *, 0x6CC));
    temp_r1 = M2C_FIELD(arg0, u32 *, 0x6B4);
    switch (temp_r1) {
        default:
            break;
        case 0:
            if (M2C_FIELD(arg0, s32 *, 0x6B8) == 0) {
                if (data_020dda48 == 0) {
                    data_020dda48 = data_020dda54;
                    data_020dda7c = 1;
                    data_020dda94 = 3;
                    data_020dd990 = 0x10;
                    data_020dd9c0 = 0;
                }
            } else {
                if (data_020dda48 == 0) {
                    var_r0 = 1;
                } else {
                    var_r0 = 0;
                }
                if (var_r0 != 0) {
                    M2C_FIELD(arg0, u32 *, 0x6B4) += 1;
                    M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
                }
            }
            break;
        case 1:
            if ((func_0206ab54(arg0 + 0x290) != 0) && (temp_r5 == 0)) {
                M2C_FIELD(arg0, s32 *, 0x6C4) = temp_r5;
                M2C_FIELD(arg0, u32 *, 0x6B4) += 1;
                M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
                if (M2C_FIELD(**((s32 **) ((s8 *) &data_020da7b8 + (data_020da774 * 4))), u8 *, 0x17) == 0) {
                    if (data_020dd9fc == 1) {
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x30;
                    } else {
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x18;
                    }
                } else {
                    M2C_FIELD(arg0, s32 *, 0x6C8) = 0x18;
                }
                func_02055bac(0x11);
            }
            break;
        case 2:
            if ((s32) M2C_FIELD(arg0, s32 *, 0x6B8) > 0xF) {
                M2C_FIELD(arg0, u32 *, 0x6B4) = (u32) (temp_r1 + 1);
                M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
            }
            break;
        case 3:
            if (M2C_FIELD(arg0, s32 *, 0x6B8) == 0) {
                if (data_020dda48 == 0) {
                    data_020dda48 = 3;
                    data_020dda7c = 0;
                    data_020dda94 = 3;
                    data_020dd990 = 0x10;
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
