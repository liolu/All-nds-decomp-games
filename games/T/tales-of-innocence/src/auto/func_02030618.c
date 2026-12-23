/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201172c();                   /* extern */
M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b50();                                /* extern */
M2C_UNK func_0201f2e8();                 /* extern */
M2C_UNK func_0204678c();            /* extern */
extern M2C_UNK data_02091560;

void *func_02030618(void *arg0, s32 arg1, s32 arg2) {
    func_0201f2e8(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02091560;
    M2C_FIELD(arg0, s32 *, 0x648)  = 0;
    M2C_FIELD(arg0, s32 *, 0x650)  = 0;
    M2C_FIELD(arg0, s32 *, 0x658)  = 0;
    M2C_FIELD(arg0, s32 *, 0x65C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x660)  = 0;
    M2C_FIELD(arg0, s32 *, 0x664)  = 0;
    M2C_FIELD(arg0, s32 *, 0x668)  = 0;
    M2C_FIELD(arg0, s32 *, 0x66C)  = arg2;
    M2C_FIELD(arg0, s32 *, 0x674)  = 0;
    M2C_FIELD(arg0, s32 *, 0x678)  = -1;
    func_0204678c(0, arg0 + 0x624, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x640) = 0;
    M2C_FIELD(arg0, s32 *, 0x644) = 0;
    M2C_FIELD(arg0, s32 *, 0x670) = arg1;
    func_02011b48();
    M2C_FIELD(arg0, s32 *, 0x654) = func_0201172c(func_02011b50(), arg1, 4);
    return arg0;
}
