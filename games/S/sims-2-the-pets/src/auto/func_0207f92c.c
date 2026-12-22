/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020aa860();    /* extern */
M2C_UNK func_020ab6d8();                      /* extern */
M2C_UNK func_020ae500();    /* extern */
M2C_UNK func_020ae600();                      /* extern */
M2C_UNK func_020d68b0();                      /* extern */
extern M2C_UNK data_021114f4;
extern M2C_UNK data_021120bc;

void *func_0207f92c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021114f4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021120bc;
    M2C_FIELD(arg0, s16 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 6)      = 0x3C;
    M2C_FIELD(arg0, s32 *, 8)      = 5;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    func_020d68b0(arg0 + 0x14);
    func_020d68b0(arg0 + 0x650);
    func_020d68b0(arg0 + 0xC8C);
    func_020ab6d8(arg0 + 0x12C8);
    func_020ae600(arg0 + 0x1354);
    M2C_FIELD(arg0, s32 *, 0x19CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x19D4) = arg1;
    func_020aa860(arg0 + 0x12C8, 7, 8);
    func_020ae500(arg0 + 0x1354, 0x5F000, 0xAA000);
    M2C_FIELD(arg0, s32 *, 0x19D0) = 0;
    return arg0;
}
