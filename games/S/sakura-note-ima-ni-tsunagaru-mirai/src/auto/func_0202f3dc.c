#include "m2c.h"

void func_0200d844();
void func_02017758();
void func_0202f4e8();
extern M2C_UNK data_020a5ef4;
extern M2C_UNK data_021b1900;
extern M2C_UNK data_021b190c;
extern M2C_UNK func_0202fa3c;

void func_0202f3dc(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_020a5ef4, s32 *, 4);
    func_0200d844(temp_r4, 0x1E);
    M2C_FIELD(&data_021b1900, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_021b1900, s32 *, 0x18) = 0;
    M2C_FIELD(&data_021b1900, s32 *, 0x28) = temp_r4;
    M2C_FIELD(&data_021b1900, s32 *, 0x24) = 0;
    M2C_FIELD(&data_021b1900, s32 *, 0x2C) = 0;
    func_02017758(&data_021b190c, 0);
    M2C_FIELD(&data_021b1900, s32 *, 0x30) = 1;
    func_0202f4e8(&func_0202fa3c, 0, 0x4000, 0x1F);
}
