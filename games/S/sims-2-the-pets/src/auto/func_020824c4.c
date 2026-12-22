/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020aa860();    /* extern */
M2C_UNK func_020ab6d8();                      /* extern */
M2C_UNK func_020d68b0();                      /* extern */
extern M2C_UNK data_021114f4;
extern M2C_UNK data_021122c0;

void *func_020824c4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021114f4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021122c0;
    M2C_FIELD(arg0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 6)      = 0x3C;
    M2C_FIELD(arg0, s32 *, 8)      = 5;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    func_020d68b0(arg0 + 0x14);
    func_020d68b0(arg0 + 0x650);
    func_020d68b0(arg0 + 0xC8C);
    func_020ab6d8(arg0 + 0x12C8);
    M2C_FIELD(arg0, s32 *, 0x1354) = 0;
    M2C_FIELD(arg0, s32 *, 0x1358) = arg1;
    func_020aa860(arg0 + 0x12C8, 7, 8);
    return arg0;
}
