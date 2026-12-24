/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8a88();                             /* extern */
M2C_UNK func_02044788();                         /* extern */
M2C_UNK func_02087fa0();                 /* extern */
extern M2C_UNK data_02160f14;

void *func_02088288(void *arg0, s32 arg1) {
    func_02087fa0(arg0, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02160f14;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x24)   = (s32) (func_01ff8a88(3) + 1);
    func_02044788(M2C_FIELD(arg0, s32 *, 0x2C));
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    return arg0;
}
