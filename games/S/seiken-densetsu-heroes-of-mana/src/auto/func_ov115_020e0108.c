#include "m2c.h"

M2C_UNK func_ov115_020de764(M2C_UNK, M2C_UNK);
M2C_UNK func_ov115_020de7c0();
M2C_UNK func_ov115_020de800(M2C_UNK, M2C_UNK, s32, M2C_UNK);
u32 func_ov115_020dea90(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_ov115_020deb2c(M2C_UNK);
M2C_UNK func_ov115_020dee08();
M2C_UNK func_ov115_020df4a8(M2C_UNK *);
M2C_UNK func_ov115_020dfaf4();
M2C_UNK func_ov115_020dfe54(M2C_UNK);
M2C_UNK func_ov115_020dfe68(u32);
extern M2C_UNK data_ov115_020e3dfc;
extern M2C_UNK data_ov115_020e4208;

typedef struct {
    u8 pad[0x85C];
    u32 lo : 17;
    u32 flag : 1;
    u32 hi : 14;
} S;

extern S data_ov115_020e4220;

void func_ov115_020e0108(void) {
    u32 var_r0;

    M2C_FIELD(&data_ov115_020e4220, s32 *, 8) = 1;
    func_ov115_020de7c0();
    func_ov115_020dfaf4();
    func_ov115_020de800(0xF4, 0x2C, func_ov115_020deb2c(0x2B) + 5, 0);
    func_ov115_020de800(0xF4, 0xB4, func_ov115_020deb2c(0x2C) + 7, 0);
    func_ov115_020df4a8(&data_ov115_020e4208);
    var_r0 = (u32) (M2C_FIELD(&data_ov115_020e3dfc, s32 *, 0x414) << 0x17) >> 0x1F;
    if (var_r0 != 0) {
        func_ov115_020dea90(0, 0x10, 0);
        var_r0 = func_ov115_020dea90(0, 0xA0, 0x100);
    }
    func_ov115_020dfe68(var_r0);
    func_ov115_020de764(0, 0x400);
    if (data_ov115_020e4220.flag == 0) {
        return;
    }
    data_ov115_020e4220.flag = 0;
    func_ov115_020dfe54(0);
    func_ov115_020dee08();
}
