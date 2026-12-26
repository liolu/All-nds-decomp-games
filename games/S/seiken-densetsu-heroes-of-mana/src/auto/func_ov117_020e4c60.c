#include "m2c.h"

M2C_UNK func_ov117_020e0034(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov117_020e0090();                      /* extern */
M2C_UNK func_ov117_020e00d0(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
u32 func_ov117_020e052c(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_ov117_020e085c(M2C_UNK);                   /* extern */
M2C_UNK func_ov117_020e0f98(M2C_UNK *, s32, u32);   /* extern */
M2C_UNK func_ov117_020e1bb0(M2C_UNK *);             /* extern */
M2C_UNK func_ov117_020e232c();                      /* extern */
M2C_UNK func_ov117_020e3eac(u32);                   /* extern */
typedef struct {
    u32 a : 25;
    u32 b : 1;
    u32 r : 6;
} B_data_ov117_020ed4c0;
typedef struct {
    u8 pad[0xaac];
    B_data_ov117_020ed4c0 f;
} D_data_ov117_020ed4c0;
extern D_data_ov117_020ed4c0 data_ov117_020ed4c0;
extern M2C_UNK data_ov117_020edf70;
extern M2C_UNK data_ov117_020eee7c;

void func_ov117_020e4c60(void) {
    u32 temp_r2;
    u32 var_r0;

    M2C_FIELD(&data_ov117_020ed4c0, s32 *, 0) = 1;
    M2C_FIELD(&data_ov117_020ed4c0, s32 *, 8) = 1;
    func_ov117_020e0090();
    func_ov117_020e232c();
    func_ov117_020e00d0(0xF4, 0x2C, func_ov117_020e085c(0x47) + 0xF, 0);
    func_ov117_020e00d0(0xF4, 0xB4, func_ov117_020e085c(0x48) + 0x11, 0);
    func_ov117_020e00d0(0xC, 0x2C, func_ov117_020e085c(0x50) + 0x3E, 0);
    func_ov117_020e00d0(0xC, 0x44, func_ov117_020e085c(0x51) + 0x40, 0);
    func_ov117_020e00d0(0xC, 0x5C, func_ov117_020e085c(0x52) + 0x42, 0);
    func_ov117_020e1bb0(&data_ov117_020eee7c);
    var_r0 = (u32) (M2C_FIELD(&data_ov117_020edf70, s32 *, 0xF14) << 0x17) >> 0x1F;
    if (var_r0 != 0) {
        func_ov117_020e052c(0, 0x10, 0);
        var_r0 = func_ov117_020e052c(0, 0xA0, 0x100);
    }
    func_ov117_020e3eac(var_r0);
    func_ov117_020e0034(0, 0x400);
    temp_r2 = data_ov117_020ed4c0.f.b;
    if (temp_r2 == 0) {
        return;
    }
    data_ov117_020ed4c0.f.b = 0;
    func_ov117_020e0f98((s32 *) (void *) &data_ov117_020ed4c0, *(s32 *) (void *) &data_ov117_020ed4c0.f, temp_r2);
}
