/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

typedef struct {
    s32 w[8];
} Copy32;

void func_02026d24();
s32 func_020278b4();
void func_02025c68();
void func_02036c9c();
void func_02033a40();
void func_020331f4();
void func_020337fc();
void func_02033554();
void func_02025ac4();
extern M2C_UNK data_0207a914;
extern s32 data_0207c72c;
extern void *data_0207c804;

void func_02037078(s32 arg0, s32 arg1) {
    s32 sp4[8];
    s32 temp_r0_2;
    s32 var_r4;
    u32 temp_r0;

    *(Copy32 *) sp4 = *(Copy32 *) &data_0207a914;
    if (M2C_FIELD(arg0, u8 *, 0x554) != 0) {
        func_02026d24(M2C_FIELD(arg0, s32 *, 0x6AC), 0x1000);
        if (M2C_FIELD(data_0207c804, u8 *, 7) != 0) {
            var_r4 = 0;
            if (func_020278b4(data_0207c804, 0xD, 0x53 - M2C_FIELD(arg0, s32 *, 0x564), 0x6E,
                              0x9F - M2C_FIELD(arg0, s32 *, 0x564)) != 0) {
                if (M2C_FIELD(arg0, s32 *, 0x558) == 0xD) {
                    M2C_FIELD(arg0, u32 *, 0x550) = 2U;
                    var_r4                        = 1;
                }
                M2C_FIELD(arg0, s32 *, 0x558) = 0xD;
            } else if (func_020278b4(data_0207c804, 0x58, 0x1E - M2C_FIELD(arg0, s32 *, 0x564), 0xB5,
                                     0x5A - M2C_FIELD(arg0, s32 *, 0x564)) != 0) {
                if (M2C_FIELD(arg0, s32 *, 0x558) == 0xC) {
                    M2C_FIELD(arg0, u32 *, 0x550) = 3U;
                    var_r4                        = 1;
                }
                M2C_FIELD(arg0, s32 *, 0x558) = 0xC;
            } else if (func_020278b4(data_0207c804, 0x98, 0x4C - M2C_FIELD(arg0, s32 *, 0x564), 0xF2,
                                     0x94 - M2C_FIELD(arg0, s32 *, 0x564)) != 0) {
                if (M2C_FIELD(arg0, s32 *, 0x558) == 0xA) {
                    M2C_FIELD(arg0, u32 *, 0x550) = 0U;
                    var_r4                        = 1;
                }
                M2C_FIELD(arg0, s32 *, 0x558) = 0xA;
            } else if (func_020278b4(data_0207c804, 0x22, 0xA3 - M2C_FIELD(arg0, s32 *, 0x564), 0xAE,
                                     0xF8 - M2C_FIELD(arg0, s32 *, 0x564)) != 0) {
                if (M2C_FIELD(arg0, s32 *, 0x558) == 0xB) {
                    var_r4                        = 1;
                    M2C_FIELD(arg0, u32 *, 0x550) = 1U;
                }
                M2C_FIELD(arg0, s32 *, 0x558) = 0xB;
            } else {
                M2C_FIELD(arg0, s32 *, 0x558) = -1;
            }
            if (var_r4 != 0) {
                M2C_FIELD(arg0, s32 *, 0x18) = -0x10;
                func_02025c68(data_0207c72c, -0x10);
                M2C_FIELD(arg0, u8 *, 0x554) = 0U;
                func_02036c9c(arg0);
                temp_r0 = M2C_FIELD(arg0, u32 *, 0x550);
                switch (temp_r0) {
                    default:
                        break;
                    case 0:
                        func_02033a40(arg0, 0);
                        break;
                    case 1:
                        func_020331f4(arg0, 0);
                        break;
                    case 2:
                        func_020337fc(arg0);
                        break;
                    case 3:
                        func_02033554(arg0);
                        break;
                }
            } else {
                M2C_FIELD(arg0, u8 *, 0x55C) = 1U;
            }
        }
        if (M2C_FIELD(data_0207c804, u8 *, 6) == 0) {
            M2C_FIELD(arg0, u8 *, 0x55C) = 0U;
        } else if (M2C_FIELD(arg0, u8 *, 0x55C) != 0) {
            temp_r0_2                     = M2C_FIELD(arg0, s32 *, 0x564) - M2C_FIELD(data_0207c804, s32 *, 0x10);
            M2C_FIELD(arg0, s32 *, 0x564) = temp_r0_2;
            if (temp_r0_2 < 0) {
                M2C_FIELD(arg0, s32 *, 0x564) = 0;
            }
            if ((s32) M2C_FIELD(arg0, s32 *, 0x564) > 0x40) {
                M2C_FIELD(arg0, s32 *, 0x564) = 0x40;
            }
        }
        func_02025ac4(data_0207c72c, 3, M2C_FIELD(arg0, s32 *, 0x560), M2C_FIELD(arg0, s32 *, 0x564));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x560) = 0;
    M2C_FIELD(arg0, s32 *, 0x564) = 0x20;
    func_02025ac4(data_0207c72c, 3, 0, 0);
}
