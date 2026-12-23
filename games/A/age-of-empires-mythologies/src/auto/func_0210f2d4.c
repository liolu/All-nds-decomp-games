/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110c24();                   /* extern */
M2C_UNK func_02110ce0();                   /* extern */
M2C_UNK func_02110d08();                   /* extern */
extern M2C_UNK data_021630c4;
extern M2C_UNK data_021630cc;
extern M2C_UNK data_02163110;
extern M2C_UNK data_02163144;
extern M2C_UNK data_02163180;
extern M2C_UNK data_021632c4;

void func_0210f2d4(void) {
    M2C_FIELD(&data_021630c4, s32 *, 0)    = 0x17101610;
    M2C_FIELD(&data_021630c4, s32 *, 4)    = 0;
    M2C_FIELD(&data_021630c4, s32 *, 0x48) = 2;
    M2C_FIELD(&data_021630c4, s32 *, 0x7C) = 0x32323232;
    M2C_FIELD(&data_02163144, s32 *, 0x10) = 0x60293130;
    M2C_FIELD(&data_02163144, s32 *, 0x24) = 0x33333333;
    M2C_FIELD(&data_02163144, s32 *, 0x38) = 0x2A1B19;
    func_02110ce0(&data_02163110);
    func_02110d08(&data_021630cc);
    M2C_FIELD(&data_02163144, s32 *, 0)    = 0x2D8B62D8;
    M2C_FIELD(&data_02163144, s32 *, 4)    = 0x40000200;
    M2C_FIELD(&data_02163144, s32 *, 8)    = 0x800001FF;
    M2C_FIELD(&data_02163144, s32 *, 0xC)  = 0xC0080000;
    M2C_FIELD(&data_02163144, s32 *, 0x14) = 0x4210C210;
    M2C_FIELD(&data_02163144, s32 *, 0x18) = 0x4210C210;
    M2C_FIELD(&data_02163144, s32 *, 0x1C) = 0x1F008F;
    M2C_FIELD(&data_02163144, s32 *, 0x20) = 0xBFFF0000;
    M2C_FIELD(&data_02163144, s32 *, 0x28) = 0x7FFF;
    M2C_FIELD(&data_02163144, s32 *, 0x2C) = 0x4000001F;
    M2C_FIELD(&data_02163144, s32 *, 0x30) = 0x800003E0;
    M2C_FIELD(&data_02163144, s32 *, 0x34) = 0xC0007C00;
    M2C_FIELD(&data_02163144, s32 *, 0x60) = 0;
    M2C_FIELD(&data_02163144, s32 *, 0x64) = 0;
    M2C_FIELD(&data_02163144, s32 *, 0x68) = 0;
    func_02110c24(&data_02163180);
    M2C_FIELD(&data_02163144, s32 *, 0x6C) = 0x1000;
    M2C_FIELD(&data_02163144, s32 *, 0x70) = 0x1000;
    M2C_FIELD(&data_02163144, s32 *, 0x74) = 0x1000;
    M2C_FIELD(&data_02163144, s32 *, 0x78) = 0;
    M2C_FIELD(&data_02163144, s32 *, 0x7C) = 0;
    M2C_FIELD(&data_021632c4, s32 *, 0x48) = 0;
    M2C_FIELD(&data_021632c4, s32 *, 0x44) = 0;
    M2C_FIELD(&data_021632c4, s32 *, 0x40) = 0;
    M2C_FIELD(&data_021632c4, s32 *, 0x54) = 0;
    M2C_FIELD(&data_021632c4, s32 *, 0x4C) = 0;
    M2C_FIELD(&data_021632c4, s32 *, 0x50) = 0x1000;
    M2C_FIELD(&data_021632c4, s32 *, 0x5C) = 0;
    M2C_FIELD(&data_021632c4, s32 *, 0x58) = 0;
    M2C_FIELD(&data_021632c4, s32 *, 0x60) = 0xFFFFF000;
}
