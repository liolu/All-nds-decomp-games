/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200f918();
void func_0207d8b8();
extern s32 data_020e2fb0;
extern s32 data_020e2fb8;
extern s32 data_020e2fc0;
extern M2C_UNK func_0207faa8;

void func_02080dc8(void *arg0) {
    func_0200f918(&func_0207faa8);
    func_0207d8b8(0x80002A);
    M2C_FIELD(arg0, s32 *, 0)    = 1;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 4)    = -1;
    M2C_FIELD(arg0, u16 *, 0x2C) = 0xFFFF;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    data_020e2fc0                = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    data_020e2fb0                = 0;
    data_020e2fb8                = 0;
}
