/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005da0();    /* extern */
M2C_UNK func_0200fda8();                      /* extern */
extern M2C_UNK data_02112a30;

void *func_02035fcc(void *arg0) {
    func_02005da0(arg0, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02112a30;
    func_0200fda8(arg0 + 0x130);
    func_0200fda8(arg0 + 0x15C);
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C8) = -1;
    M2C_FIELD(arg0, s8 *, 0x1EC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
    return arg0;
}
