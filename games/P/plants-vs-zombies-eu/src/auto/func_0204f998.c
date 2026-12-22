/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02038388();                         /* extern */
M2C_UNK func_02038f48();                         /* extern */
M2C_UNK func_020395dc();           /* extern */
M2C_UNK func_0203f7c8();                      /* extern */
M2C_UNK func_0203f968();                         /* extern */
extern M2C_UNK data_02106ff0;

void *func_0204f998(void *arg0) {
    func_0203f968(arg0 + 0x28);
    func_02038f48(arg0 + 0x4C);
    func_02038f48(arg0 + 0x70);
    func_02038f48(arg0 + 0x84);
    func_02038388(arg0 + 0xA0);
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0x41400000;
    M2C_FIELD(arg0, s32 *, 0x98) = -0x40800000;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 2;
    M2C_FIELD(arg0, s8 *, 0x18)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = -1;
    func_0203f7c8(arg0 + 0x28);
    func_020395dc(arg0 + 0x4C, &data_02106ff0);
    func_020395dc(arg0 + 0x70, &data_02106ff0);
    M2C_FIELD(arg0, s8 *, 0x80) = 0;
    func_020395dc(arg0 + 0x84, &data_02106ff0);
    M2C_FIELD(arg0, s8 *, 0x94)   = 0;
    M2C_FIELD(arg0, s32 *, 0x60)  = 0;
    M2C_FIELD(arg0, s8 *, 0x68)   = 0;
    M2C_FIELD(arg0, s32 *, 0x6C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x64)  = 0;
    M2C_FIELD(arg0, s32 *, 0x5C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x9C)  = -1;
    M2C_FIELD(arg0, s32 *, 0)     = -1;
    M2C_FIELD(arg0, s32 *, 4)     = -1;
    M2C_FIELD(arg0, s32 *, 0x1FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    M2C_FIELD(arg0, s32 *, 0x204) = -0x1000;
    return arg0;
}
