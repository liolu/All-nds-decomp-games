/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02130ce8();                    /* extern */
M2C_UNK func_02131058();       /* extern */
extern M2C_UNK data_02161ea4;
extern void *data_021c230c;

void func_0210cb04(void *arg0) {
    func_02130ce8(M2C_FIELD(&data_02161ea4, s32 *, 0x20), arg0 + 0x10);
    func_02131058(arg0 + 0x10, 0x1C, 0);
    M2C_FIELD(arg0, s32 *, 0)    = (s32) M2C_FIELD(data_021c230c, s32 *, 0x8D7C);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(data_021c230c, s32 *, 0x8D80);
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s8 *, 0xC)   = 3;
    M2C_FIELD(arg0, s8 *, 0xD)   = 1;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(data_021c230c, s8 *, 0xFE0);
}
