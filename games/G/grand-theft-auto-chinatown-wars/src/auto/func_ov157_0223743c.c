/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_0200837c();               /* extern */
M2C_UNK func_0200873c();         /* extern */
u32 func_02012c78();                       /* extern */
M2C_UNK func_ov157_02234d08();                   /* extern */
s32 func_ov157_02234de4();                          /* extern */
M2C_UNK func_ov157_02235df8();                /* extern */
M2C_UNK func_ov157_022370b4();         /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021818e4;
extern s32 data_027e06f8;

void func_ov157_0223743c(void *arg0) {
    s32 sp0;
    s32 temp_r6;
    u32 temp_r0;
    u8 temp_r1;
    u8 var_r4;
    void *temp_r5;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x324);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, u8 *, 0x324) = (u8) (temp_r1 - 1);
    }
    func_0200873c(&data_02178a30, 1, 3);
    var_r4 = 0;
    do {
        temp_r5 = arg0 + (var_r4 * 4);
        if ((M2C_FIELD(temp_r5, s32 *, 0x150) != 0) && (func_ov157_02234de4() != 0)) {
            temp_r6 = M2C_FIELD(temp_r5, s32 *, 0x150);
            if (temp_r6 != 0) {
                func_ov157_02234d08(temp_r6);
                func_02001870(temp_r6);
            }
            M2C_FIELD(temp_r5, s32 *, 0x150) = 0;
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 0x64U);
    temp_r0 = func_02012c78(&data_021818e4);
    if (temp_r0 > 0xDFU) {
        sp0 = (temp_r0 - 0xDF) << 0xC;
        func_ov157_022370b4(arg0, &sp0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x14C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x2E4) = (s32) (M2C_FIELD(arg0, s32 *, 0x2E4) - 1);
        if (M2C_FIELD(arg0, s32 *, 0x2E4) == 0) {
            M2C_FIELD(arg0, s32 *, 0xA0) = 6;
            func_0200837c(data_027e06f8 + 0xEAC, 4, 0);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x2E8) != 0) {
        func_ov157_02235df8(arg0);
    }
}
