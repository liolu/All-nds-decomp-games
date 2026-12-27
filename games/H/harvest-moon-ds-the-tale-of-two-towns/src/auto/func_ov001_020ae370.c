/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0201026c();                            /* extern */
M2C_UNK func_02010f58();                            /* extern */
s32 func_02012a58();                                /* extern */
M2C_UNK func_02012a70();                            /* extern */
M2C_UNK func_ov001_020adf94();                      /* extern */
M2C_UNK func_ov001_020af270();                      /* extern */
s32 func_ov001_02131c6c();                       /* extern */
M2C_UNK func_ov001_021320ac();                   /* extern */
void *func_ov001_02132110();                        /* extern */
void *func_ov001_0213256c();                        /* extern */
M2C_UNK func_ov001_02132dc0();                   /* extern */
M2C_UNK func_ov001_02132e8c();                   /* extern */
s32 func_ov001_02132f44();                       /* extern */
M2C_UNK func_ov001_02136700(); /* extern */
extern u8 data_0205a7ad;
extern void *data_ov001_02171718;
extern M2C_UNK func_020116ec;

void func_ov001_020ae370(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r5;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r7;

    var_r5  = 0;
    temp_r0 = M2C_FIELD(data_ov001_02171718, s32 *, 0x80);
    if (temp_r0 > 0) {
        M2C_FIELD(data_ov001_02171718, s32 *, 0x80) = (s32) (temp_r0 - 1);
    }
    temp_r0_2 = M2C_FIELD(data_ov001_02171718, s32 *, 0x8C);
    if (temp_r0_2 <= 0) {
        *(s32 *) 0x04001000 &= ~0xE000;
    } else {
        M2C_FIELD(data_ov001_02171718, s32 *, 0x8C) = (s32) (temp_r0_2 - 1);
    }
    func_ov001_020adf94();
    var_r7 = 0;
    do {
        if (func_ov001_02131c6c(var_r7) != 0) {
            if ((data_0205a7ad == 2) && (func_ov001_02132f44(var_r7 + 1) == 0)) {
                func_ov001_02132dc0(var_r7 + 1);
            }
            var_r5 += 1;
        }
        var_r7 += 1;
    } while (var_r7 < 3);
    var_r6 = 0;
    do {
        func_ov001_02131c6c(var_r6);
        var_r6 += 1;
    } while (var_r6 < 3);
    if (var_r5 != M2C_FIELD(func_ov001_02132110(), u16 *, 8)) {
        if (var_r5 < (s32) M2C_FIELD(func_ov001_02132110(), u16 *, 8)) {
            var_r6_2 = 0;
            do {
                if ((func_ov001_02131c6c(var_r6_2) == 0) && (func_ov001_02132f44(var_r6_2 + 1) != 0)) {
                    func_ov001_02132e8c(var_r6_2 + 1);
                }
                var_r6_2 += 1;
            } while (var_r6_2 < 3);
        }
        func_ov001_021320ac(var_r5);
        func_ov001_020af270();
        M2C_FIELD(func_ov001_0213256c(), s32 *, 0x1FC) = 1;
        func_02010f58();
        if ((data_0205a7ad == 1) && (var_r5 == 0)) {
            func_0201026c();
        }
        M2C_FIELD(data_ov001_02171718, s32 *, 0x84) = 1;
        M2C_FIELD(data_ov001_02171718, s32 *, 0x7C) = 0;
        M2C_FIELD(data_ov001_02171718, s32 *, 0x78) = 0;
    }
    if (data_0205a7ad != 2) {
        return;
    }
    func_02012a70();
    func_ov001_02136700(func_02012a58(), 0x40, &func_020116ec);
}
