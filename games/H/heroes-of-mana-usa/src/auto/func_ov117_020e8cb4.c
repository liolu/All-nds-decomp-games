#include "m2c.h"

M2C_UNK func_ov117_020e4f5c(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov117_020e4fb8();                      /* extern */
M2C_UNK func_ov117_020e4ff8(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
u32 func_ov117_020e5454(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_ov117_020e5784(M2C_UNK);                   /* extern */
M2C_UNK func_ov117_020e5ec0(M2C_UNK *, s32, u32);   /* extern */
M2C_UNK func_ov117_020e6ad8(M2C_UNK *);             /* extern */
M2C_UNK func_ov117_020e7254();                      /* extern */
M2C_UNK func_ov117_020e8a20(u32);                   /* extern */
extern M2C_UNK data_ov117_020f1d5c;
extern M2C_UNK data_ov117_020f23a8;
typedef struct {
    u32 a : 25;
    u32 b : 1;
    u32 r : 6;
} B_data_ov117_020f23e0;
typedef struct {
    u8 pad[2736];
    B_data_ov117_020f23e0 f;
} D_data_ov117_020f23e0;
extern D_data_ov117_020f23e0 data_ov117_020f23c0;

void func_ov117_020e8cb4(void) {
    u32 temp_r2;
    u32 var_r0;

    M2C_FIELD(&data_ov117_020f23c0, s32 *, 0) = 1;
    M2C_FIELD(&data_ov117_020f23c0, s32 *, 8) = 1;
    func_ov117_020e4fb8();
    func_ov117_020e7254();
    func_ov117_020e4ff8(0xF4, 0x2C, func_ov117_020e5784(0x29) + 0xF, 0);
    func_ov117_020e4ff8(0xF4, 0xB4, func_ov117_020e5784(0x2A) + 0x11, 0);
    func_ov117_020e4ff8(0xC, 0x2C, func_ov117_020e5784(0x35) + 0x3E, 0);
    func_ov117_020e4ff8(0xC, 0x44, func_ov117_020e5784(0x36) + 0x40, 0);
    func_ov117_020e4ff8(0xC, 0x5C, func_ov117_020e5784(0x37) + 0x42, 0);
    func_ov117_020e6ad8(&data_ov117_020f23a8);
    var_r0 = (u32) (M2C_FIELD(&data_ov117_020f1d5c, s32 *, 0x654) << 0x17) >> 0x1F;
    if (var_r0 != 0) {
        func_ov117_020e5454(0, 0x10, 0);
        var_r0 = func_ov117_020e5454(0, 0xA0, 0x100);
    }
    func_ov117_020e8a20(var_r0);
    func_ov117_020e4f5c(0, 0x400);
    temp_r2 = data_ov117_020f23c0.f.b;
    if (temp_r2 == 0) {
        return;
    }
    data_ov117_020f23c0.f.b = 0;
    func_ov117_020e5ec0((s32 *) (void *) &data_ov117_020f23c0, *(s32 *) (void *) &data_ov117_020f23c0.f, temp_r2);
}
