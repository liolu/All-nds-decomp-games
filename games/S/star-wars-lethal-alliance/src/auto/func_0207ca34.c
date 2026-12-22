#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_0207ca10();             /* extern */
M2C_UNK func_0207ca88();                      /* extern */
extern M2C_UNK data_020e15c8;
extern s32 data_020ec334;

void *func_0207ca34(void *arg0, s32 arg1) {
    func_0207ca10(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e15c8;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 8)      = func_020035cc(data_020ec334, 0x400);
    func_0207ca88(arg0);
    return arg0;
}
