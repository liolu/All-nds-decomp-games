/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020013c4();                  /* extern */
s32 func_02008db0();                  /* extern */
M2C_UNK func_0200b484();                            /* extern */
M2C_UNK func_0200b4b0();                            /* extern */
M2C_UNK func_021336a8();                         /* extern */
M2C_UNK func_02133c98();                         /* extern */
M2C_UNK func_02136d48();               /* extern */
M2C_UNK func_02136ea8();               /* extern */
extern M2C_UNK data_021721b8;
extern M2C_UNK data_021721f8;
extern M2C_UNK data_02178a30;
extern M2C_UNK data_027e0130;

void func_ov190_02234e70(void *arg0) {
    func_021336a8(1);
    func_02133c98(4);
    M2C_FIELD(arg0, s32 *, 0x714) = func_020013c4(&data_027e0130, 0x20000);
    func_02136ea8(0x06200000, M2C_FIELD(arg0, s32 *, 0x714), 0x20000);
    func_02136d48(0, 0x06200000, 0x20000);
    M2C_FIELD(arg0, s32 *, 0x710) = func_020013c4(&data_027e0130, 0x20000);
    func_02136ea8(0x06000000, M2C_FIELD(arg0, s32 *, 0x710), 0x20000);
    func_02136d48(0, 0x06000000, 0x20000);
    if (func_02008db0(&data_02178a30, 1) != 0) {
        func_02008db0(&data_02178a30, 1);
        func_0200b4b0();
    }
    if (func_02008db0(&data_02178a30, 0) != 0) {
        func_02008db0(&data_02178a30, 0);
        func_0200b4b0();
    }
    func_02008db0(&data_02178a30, 1);
    func_0200b484();
    func_02008db0(&data_02178a30, 0);
    func_0200b484();
    M2C_FIELD(&data_021721f8, u16 *, 0x22) = (u16) ((M2C_FIELD(&data_021721f8, u16 *, 0x22) & 0x43) | 4);
    M2C_FIELD(&data_021721f8, u16 *, 0x24) = (u16) (0x10C | (M2C_FIELD(&data_021721f8, u16 *, 0x24) & 0x43));
    M2C_FIELD(&data_021721f8, u16 *, 0x26) = (u16) (0x214 | (M2C_FIELD(&data_021721f8, u16 *, 0x26) & 0x43));
    M2C_FIELD(&data_021721b8, u16 *, 0xC)  = (u16) (4 | (M2C_FIELD(&data_021721b8, u16 *, 0xC) & 0x43));
    M2C_FIELD(&data_021721b8, u16 *, 0xE)  = (u16) ((M2C_FIELD(&data_021721b8, u16 *, 0xE) & 0x43) | 0x114);
}
