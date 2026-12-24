/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f57c();                    /* extern */
M2C_UNK func_02037e50();                 /* extern */
M2C_UNK func_02136d48();            /* extern */
extern M2C_UNK data_027e0080;

void *func_02037de4(void *arg0, s32 arg1) {
    func_0201f57c(arg0 + 0xC, 0x40);
    func_0201f57c(arg0 + 0xE, 0x20);
    M2C_FIELD(arg0, M2C_UNK **, 0x10)   = &data_027e0080;
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1);
    func_02136d48(0, arg0 + 0x14, 0x14);
    M2C_FIELD(arg0, s8 *, 0x29)  = 0x64;
    M2C_FIELD(arg0, s8 *, 0x52)  = 0x64;
    M2C_FIELD(arg0, s8 *, 0x53)  = 0;
    M2C_FIELD(arg0, s8 *, 0x54)  = 0;
    M2C_FIELD(arg0, s8 *, 0x55)  = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x5C)  = 1;
    func_02037e50(arg0, arg1);
    return arg0;
}
