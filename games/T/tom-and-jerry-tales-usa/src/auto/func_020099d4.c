#include "m2c.h"

M2C_UNK func_0203a24c(M2C_UNK *);
M2C_UNK func_0203a25c(M2C_UNK *);
M2C_UNK func_020414b0(M2C_UNK *, M2C_UNK *);
M2C_UNK func_02041514(M2C_UNK *, M2C_UNK *, M2C_UNK *);
extern M2C_UNK data_0206a314;
extern M2C_UNK data_0206a31c;
extern M2C_UNK data_0206a324;
extern M2C_UNK data_02086b08;
extern M2C_UNK func_02009a80;
extern M2C_UNK func_02009aa4;
extern M2C_UNK func_02009c50;
extern M2C_UNK func_02009c64;
extern M2C_UNK func_02009d58;

void func_020099d4(void) {
    func_020414b0(&data_0206a314, &func_02009c50);
    func_02041514(&data_0206a314, &data_0206a31c, &func_02009c64);
    func_02041514(&data_0206a314, &data_0206a31c, &func_02009c64);
    func_02041514(&data_0206a324, &data_0206a31c, &func_02009d58);
    func_0203a24c(&func_02009aa4);
    func_0203a25c(&func_02009a80);
    M2C_FIELD(&data_02086b08, s32 *, 4)    = 0x1000;
    M2C_FIELD(&data_02086b08, s32 *, 8)    = 0x1000;
    M2C_FIELD(&data_02086b08, s32 *, 0xC)  = 0x2000;
    M2C_FIELD(&data_02086b08, s32 *, 0x10) = 0x2000;
    M2C_FIELD(&data_02086b08, s32 *, 0x14) = 0x3000;
    M2C_FIELD(&data_02086b08, s32 *, 0x18) = 0x3000;
    M2C_FIELD(&data_02086b08, s32 *, 0x1C) = 0x4000;
    M2C_FIELD(&data_02086b08, s32 *, 0x20) = 0x4000;
}
