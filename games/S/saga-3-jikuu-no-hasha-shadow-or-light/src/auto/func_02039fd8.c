/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02039ec4();                      /* extern */
M2C_UNK func_0204f454();                      /* extern */
extern M2C_UNK data_021116b8;

void *func_02039fd8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021116b8;
    M2C_FIELD(arg0, s32 *, 4)      = -1;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    func_0204f454(arg0 + 0x18);
    func_0204f454(arg0 + 0x34);
    func_02039ec4(arg0 + 0x50);
    return arg0;
}
