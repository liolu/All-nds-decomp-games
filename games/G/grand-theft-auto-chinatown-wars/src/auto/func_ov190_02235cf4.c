/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008758(); /* extern */
M2C_UNK func_02008ec4();   /* extern */
M2C_UNK func_0213506c();           /* extern */
M2C_UNK func_ov190_02234f74();      /* extern */
M2C_UNK func_ov190_022365bc(); /* extern */
extern M2C_UNK data_021721b8;
extern M2C_UNK data_02178a30;
extern M2C_UNK data_ov190_02236ad8;
extern M2C_UNK data_ov190_02236af0;
extern M2C_UNK data_ov190_02236b10;
extern M2C_UNK data_ov190_02236b30;
extern M2C_UNK data_ov190_02236b38;
extern M2C_UNK data_ov190_02236b40;
extern M2C_UNK data_ov190_02236b48;
extern M2C_UNK data_ov190_02236b50;
extern M2C_UNK data_ov190_02236b6c;
extern M2C_UNK data_ov190_02236b70;
extern M2C_UNK data_ov190_02236b78;
extern M2C_UNK data_ov190_02236b80;
extern M2C_UNK data_ov190_02236b88;
extern M2C_UNK data_ov190_02236b90;
extern M2C_UNK data_ov190_02236b98;
extern M2C_UNK data_ov190_02236ba0;
extern M2C_UNK data_ov190_02236ba8;
extern M2C_UNK data_ov190_02236bb0;
extern M2C_UNK data_ov190_02236bb8;

void func_ov190_02235cf4(void *arg0) {
    u32 var_r0;
    u32 var_r1;
    M2C_UNK *var_r2;
    M2C_UNK *var_r3;

    var_r0 = 0;
    var_r2 = &data_021721b8;
    do {
        var_r1 = 0;
        var_r3 = var_r2;
    loop_2:
        var_r1 += 1;
        M2C_FIELD(var_r3, u16 *, 8) = (u16) (M2C_FIELD(var_r3, u16 *, 8) | 0x80);
        var_r3                      = (M2C_UNK *) ((s8 *) var_r3 + 2);
        if (var_r1 < 4U) {
            goto loop_2;
        }
        var_r0 += 1;
        var_r2 = (M2C_UNK *) ((s8 *) var_r2 + 0x58);
    } while (var_r0 < 2U);
    func_02008ec4(&data_02178a30, 1, &data_ov190_02236ad8);
    func_02008ec4(&data_02178a30, 0, &data_ov190_02236ad8);
    func_02008758(&data_02178a30, 1, 3, &data_ov190_02236af0, &data_ov190_02236b10, 0x20, 0x20, 3);
    func_ov190_02234f74(arg0, 1, 3);
    func_0213506c(arg0 + 0x258, &data_ov190_02236b30);
    func_0213506c(arg0 + 0x27C, &data_ov190_02236b38);
    func_0213506c(arg0 + 0x2A0, &data_ov190_02236b40);
    func_0213506c(arg0 + 0x2C4, &data_ov190_02236b48);
    func_0213506c(arg0 + 0x2E8, &data_ov190_02236b50);
    func_0213506c(arg0 + 0x30C, &data_ov190_02236b50);
    func_0213506c(arg0 + 0x330, &data_ov190_02236b50);
    func_0213506c(arg0 + 0x354, &data_ov190_02236b50);
    func_0213506c(arg0 + 0x378, &data_ov190_02236b50);
    func_0213506c(arg0 + 0x39C, &data_ov190_02236b50);
    func_0213506c(arg0 + 0x3C0, &data_ov190_02236b50);
    func_0213506c(arg0 + 0x3E4, &data_ov190_02236b50);
    M2C_FIELD(arg0, s32 *, 0x278) = 0x32;
    M2C_FIELD(arg0, s32 *, 0x29C) = 6;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 2;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 2;
    M2C_FIELD(arg0, s32 *, 0x308) = 2;
    M2C_FIELD(arg0, s32 *, 0x32C) = 2;
    M2C_FIELD(arg0, s32 *, 0x350) = 2;
    M2C_FIELD(arg0, s32 *, 0x374) = 2;
    M2C_FIELD(arg0, s32 *, 0x398) = 2;
    M2C_FIELD(arg0, s32 *, 0x3BC) = 2;
    M2C_FIELD(arg0, s32 *, 0x3E0) = 2;
    M2C_FIELD(arg0, s32 *, 0x404) = -1;
    func_0213506c(arg0 + 0xA8, &data_ov190_02236b6c);
    func_0213506c(arg0 + 0xCC, &data_ov190_02236b70);
    func_0213506c(arg0 + 0xF0, &data_ov190_02236b78);
    func_0213506c(arg0 + 0x114, &data_ov190_02236b80);
    func_0213506c(arg0 + 0x138, &data_ov190_02236b88);
    func_0213506c(arg0 + 0x15C, &data_ov190_02236b90);
    func_0213506c(arg0 + 0x180, &data_ov190_02236b98);
    func_0213506c(arg0 + 0x1A4, &data_ov190_02236ba0);
    func_0213506c(arg0 + 0x1C8, &data_ov190_02236ba8);
    func_0213506c(arg0 + 0x1EC, &data_ov190_02236bb0);
    func_0213506c(arg0 + 0x210, &data_ov190_02236bb8);
    func_0213506c(arg0 + 0x234, &data_ov190_02236bb8);
    M2C_FIELD(arg0, s32 *, 0xC8)  = 0x3E;
    M2C_FIELD(arg0, s32 *, 0xEC)  = 2;
    M2C_FIELD(arg0, s32 *, 0x110) = 2;
    M2C_FIELD(arg0, s32 *, 0x134) = 2;
    M2C_FIELD(arg0, s32 *, 0x158) = 2;
    M2C_FIELD(arg0, s32 *, 0x17C) = 2;
    M2C_FIELD(arg0, s32 *, 0x1A0) = 2;
    M2C_FIELD(arg0, s32 *, 0x1C4) = 2;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 2;
    M2C_FIELD(arg0, s32 *, 0x20C) = 2;
    M2C_FIELD(arg0, s32 *, 0x230) = 0x28;
    M2C_FIELD(arg0, s32 *, 0x254) = -1;
    M2C_FIELD(arg0, s32 *, 0x41C) = 0;
    M2C_FIELD(arg0, s32 *, 0x418) = 0;
    M2C_FIELD(arg0, s32 *, 0x424) = 0;
    M2C_FIELD(arg0, s32 *, 0x420) = 0;
    func_ov190_022365bc(arg0, 1, arg0 + 0x258 + (0x24 * M2C_FIELD(arg0, s32 *, 0x41C)), 1);
    func_ov190_022365bc(arg0, 0, arg0 + 0xA8 + (0x24 * M2C_FIELD(arg0, s32 *, 0x418)), 1);
}
