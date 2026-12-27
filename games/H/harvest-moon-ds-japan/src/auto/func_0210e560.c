/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02132a50();                    /* extern */
M2C_UNK func_02132de0();       /* extern */
extern M2C_UNK data_02163ab4;
extern void *data_021c3f0c;

void func_0210e560(void *arg0) {
    func_02132a50(M2C_FIELD(&data_02163ab4, s32 *, 0x20), arg0 + 0x10);
    func_02132de0(arg0 + 0x10, 0x1C, 0);
    M2C_FIELD(arg0, s32 *, 0)    = (s32) M2C_FIELD(data_021c3f0c, s32 *, 0x8D7C);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(data_021c3f0c, s32 *, 0x8D80);
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s8 *, 0xC)   = 3;
    M2C_FIELD(arg0, s8 *, 0xD)   = 1;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(data_021c3f0c, s8 *, 0xFE0);
}
