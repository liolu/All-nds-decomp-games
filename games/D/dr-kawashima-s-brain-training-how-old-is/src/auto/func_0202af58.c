/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206ac3c();
void func_02037b24();
s32 func_0206ab54();
void func_02055b48();
void func_0202aec0();
extern s32 data_020dd990;
extern s32 data_020dd9c0;
extern s32 data_020dd9c8;
extern s32 data_020dda48;
extern s32 data_020dda54;
extern s32 data_020dda7c;
extern s32 data_020dda94;

void func_0202af58(void *arg0) {
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    u32 temp_r1;

    temp_r5 = func_0206ac3c(arg0 + 0x290);
    func_02037b24(M2C_FIELD(arg0, s32 *, 0x6DC));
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
            if (func_0206ab54(arg0 + 0x290) != 0) {
                if (temp_r5 == 0) {
                    M2C_FIELD(arg0, s32 *, 0x6C4)                          = temp_r5;
                    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x6DC), s32 *, 0x6C4) = (s32) M2C_FIELD(arg0, s32 *, 0x6C4);
                    M2C_FIELD(arg0, u32 *, 0x6B4) += 1;
                    M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
                    M2C_FIELD(arg0, s32 *, 0x6C8) = 0x32;
                    func_02055b48(0);
                } else if (temp_r5 == 1) {
                    if (M2C_FIELD(arg0, s32 *, 0x6D4) != 0) {
                        M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
                        func_02055b48(0x3D);
                    } else {
                        M2C_FIELD(arg0, s32 *, 0x6C4) = temp_r5;
                        func_02055b48(0x1C);
                    }
                    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x6DC), s32 *, 0x6C4) = (s32) M2C_FIELD(arg0, s32 *, 0x6C4);
                    M2C_FIELD(arg0, u32 *, 0x6B4)                          = 4U;
                }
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
        case 4:
            func_0202aec0(arg0);
            M2C_FIELD(arg0, u32 *, 0x6B4) = 1U;
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x6B8) += 1;
}
