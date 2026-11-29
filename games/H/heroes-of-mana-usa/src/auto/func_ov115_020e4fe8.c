#include "m2c.h"

M2C_UNK func_ov115_020e3644(M2C_UNK, M2C_UNK);
M2C_UNK func_ov115_020e36a0();
M2C_UNK func_ov115_020e36e0(M2C_UNK, M2C_UNK, s32, M2C_UNK);
u32 func_ov115_020e3970(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_ov115_020e3a0c(M2C_UNK);
M2C_UNK func_ov115_020e3ce8();
M2C_UNK func_ov115_020e4388(M2C_UNK *);
M2C_UNK func_ov115_020e49d4();
M2C_UNK func_ov115_020e4d34(M2C_UNK);
M2C_UNK func_ov115_020e4d48(u32);
extern M2C_UNK data_ov115_020e8d1c;
extern M2C_UNK data_ov115_020e9128;

typedef struct {
    u8 pad[0x85C];
    u32 lo : 17;
    u32 flag : 1;
    u32 hi : 14;
} S;

extern S data_ov115_020e9140;

void func_ov115_020e4fe8(void) {
    u32 var_r0;

    M2C_FIELD(&data_ov115_020e9140, s32 *, 8) = 1;
    func_ov115_020e36a0();
    func_ov115_020e49d4();
    func_ov115_020e36e0(0xF4, 0x2C, func_ov115_020e3a0c(0x2B) + 5, 0);
    func_ov115_020e36e0(0xF4, 0xB4, func_ov115_020e3a0c(0x2C) + 7, 0);
    func_ov115_020e4388(&data_ov115_020e9128);
    var_r0 = (u32) (M2C_FIELD(&data_ov115_020e8d1c, s32 *, 0x414) << 0x17) >> 0x1F;
    if (var_r0 != 0) {
        func_ov115_020e3970(0, 0x10, 0);
        var_r0 = func_ov115_020e3970(0, 0xA0, 0x100);
    }
    func_ov115_020e4d48(var_r0);
    func_ov115_020e3644(0, 0x400);
    if (data_ov115_020e9140.flag == 0) {
        return;
    }
    data_ov115_020e9140.flag = 0;
    func_ov115_020e4d34(0);
    func_ov115_020e3ce8();
}
