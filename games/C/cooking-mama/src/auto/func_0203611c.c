/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202b024();
s32 func_0202b014();
void *func_0206eab8();                              /* extern */
extern s32 *data_0210bc74;
extern M2C_UNK data_0210bcb4;
extern M2C_UNK data_0210bdd4;
extern M2C_UNK data_0210be3c;
extern M2C_UNK data_0210bea4;

s32 func_0203611c(void) {
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_15;
    s32 temp_r0_16;
    s32 temp_r0_17;
    s32 temp_r0_18;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r9;
    s32 var_r10;
    void *temp_r0_7;

    temp_r0_2                           = func_0202b024(1, &data_0210be3c, 1, -1, 0);
    M2C_FIELD(&data_0210bcb4, s32 *, 0) = temp_r0_2;
    func_0202b014(temp_r0_2, 0x81, 0x3D, 0xD);
    if (*data_0210bc74 == 0) {
        M2C_FIELD(M2C_FIELD(&data_0210bcb4, s32 *, 0), s16 *, 6) = -0x64;
    }
    temp_r0_3                             = func_0202b024(1, &data_0210bea4, -1, 2, 0);
    M2C_FIELD(&data_0210bcb4, s32 *, 0xC) = temp_r0_3;
    func_0202b014(temp_r0_3, 0x81, 0x3D, 0x10);
    temp_r0_4                               = func_0202b024(1, &data_0210bdd4, 9, -1, 0);
    M2C_FIELD(&data_0210bcb4, s32 *, 0x11C) = temp_r0_4;
    func_0202b014(temp_r0_4, -0x32, 0x9F, 9);
    if (*data_0210bc74 == 0) {
        M2C_FIELD(M2C_FIELD(&data_0210bcb4, s32 *, 0xC), s16 *, 6) = -0x64;
    }
    temp_r0_5                              = func_0202b024(1, &data_0210bdd4, 2, -1, 0);
    M2C_FIELD(&data_0210bcb4, s32 *, 0xD8) = temp_r0_5;
    func_0202b014(temp_r0_5, 0x81, 0x47, 0x14);
    temp_r0_6                           = func_0202b024(1, &data_0210bdd4, 5, -1, 0);
    M2C_FIELD(&data_0210bcb4, s32 *, 8) = temp_r0_6;
    func_0202b014(temp_r0_6, 0x80, 0x47, 0x13);
    var_r10 = 0;
    do {
        temp_r9                                                = var_r10 + 0x30;
        *((M2C_UNK *) ((s8 *) &data_0210bcb4 + (temp_r9 * 4))) = func_0202b024(1, &data_0210bdd4, -1, 6, 0);
        temp_r0_7                                              = func_0206eab8();
        M2C_FIELD(temp_r0_7, u32 *, 0) =
            (u32) ((M2C_FIELD(temp_r0_7, s32 *, 4) * M2C_FIELD(temp_r0_7, u32 *, 0)) + M2C_FIELD(temp_r0_7, s32 *, 8));
        func_0202b014(*((M2C_UNK *) ((s8 *) &data_0210bcb4 + (temp_r9 * 4))),
                      (s32) (s16) ((u16) ((u32) (((u32) M2C_FIELD(temp_r0_7, u32 *, 0) >> 0x10) * 0x50) >> 0x10) + 0x59), 0x47,
                      0xB);
        var_r10 += 1;
    } while (var_r10 < 6);
    temp_r0_8                           = func_0202b024(1, &data_0210be3c, -1, 9, 0);
    M2C_FIELD(&data_0210bcb4, s32 *, 4) = temp_r0_8;
    func_0202b014(temp_r0_8, 0x81, 0x3D, 0xC);
    if (*data_0210bc74 == 0) {
        M2C_FIELD(M2C_FIELD(&data_0210bcb4, s32 *, 4), s16 *, 6) = -0x64;
    }
    temp_r0_9                               = func_0202b024(1, &data_0210bdd4, 1, -1, 0);
    M2C_FIELD(&data_0210bcb4, s32 *, 0x100) = temp_r0_9;
    func_0202b014(temp_r0_9, 0xB4, 0xB3, 0xD);
    temp_r0_10                              = func_0202b024(1, &data_0210bdd4, 0, -1, 0);
    M2C_FIELD(&data_0210bcb4, s32 *, 0x104) = temp_r0_10;
    func_0202b014(temp_r0_10, 0x98, 0xB4, 0xC);
    temp_r0_11                             = func_0202b024(1, &data_0210bdd4, -1, 8, 0x10);
    M2C_FIELD(&data_0210bcb4, s32 *, 0xDC) = temp_r0_11;
    func_0202b014(temp_r0_11, 0x74, 0x77, 2);
    temp_r0_12                             = func_0202b024(1, &data_0210bdd4, -1, 8, 0);
    M2C_FIELD(&data_0210bcb4, s32 *, 0xE0) = temp_r0_12;
    func_0202b014(temp_r0_12, 0x8E, 0x77, 2);
    temp_r0_13                             = func_0202b024(1, &data_0210bdd4, -1, 0xB, 0x10);
    M2C_FIELD(&data_0210bcb4, s32 *, 0xE4) = temp_r0_13;
    func_0202b014(temp_r0_13, 0x60, 0x63, 0x16);
    temp_r0_14                             = func_0202b024(1, &data_0210bdd4, -1, 0xB, 0);
    M2C_FIELD(&data_0210bcb4, s32 *, 0xE8) = temp_r0_14;
    func_0202b014(temp_r0_14, 0xA2, 0x63, 0x16);
    temp_r0_15                             = func_0202b024(1, &data_0210bdd4, -1, 8, 0x10);
    M2C_FIELD(&data_0210bcb4, s32 *, 0xEC) = temp_r0_15;
    func_0202b014(temp_r0_15, 0x74, 0x54, 0x16);
    temp_r0_16                             = func_0202b024(1, &data_0210bdd4, -1, 0xB, 0);
    M2C_FIELD(&data_0210bcb4, s32 *, 0xF0) = temp_r0_16;
    func_0202b014(temp_r0_16, 0x8E, 0x54, 0x16);
    temp_r0_17                             = func_0202b024(1, &data_0210bdd4, -1, 0xD, 0x10);
    M2C_FIELD(&data_0210bcb4, s32 *, 0xF4) = temp_r0_17;
    func_0202b014(temp_r0_17, 0x74, 0x6C, 0x16);
    temp_r0_18                             = func_0202b024(1, &data_0210bdd4, -1, 0xD, 0);
    M2C_FIELD(&data_0210bcb4, s32 *, 0xF8) = temp_r0_18;
    func_0202b014(temp_r0_18, 0x8E, 0x6C, 0x16);
    temp_r0                                = func_0202b024(1, &data_0210bea4, 0, 0, 0);
    M2C_FIELD(&data_0210bcb4, s32 *, 0xFC) = temp_r0;
    M2C_FIELD(temp_r0, s16 *, 6)           = -0x32;
    return temp_r0;
}
