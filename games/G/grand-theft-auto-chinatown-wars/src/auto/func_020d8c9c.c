/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_01ff95a0();                 /* extern */
M2C_UNK func_020d4a68(); /* extern */
extern M2C_UNK data_0216858c;
extern M2C_UNK data_021726e0;
extern M2C_UNK data_021efbf4;

void *func_020d8c9c(void *arg0, M2C_UNK arg1, void *arg2, s16 arg3, s32 arg4) {
    s32 sp4;

    sp4 = 0x7000;
    func_020d4a68(arg0, arg1, 6, &sp4, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216858c;
    M2C_FIELD(arg0, s16 *, 0xA6)   = arg3;
    M2C_FIELD(arg0, s8 *, 0xA8)    = (s8) arg4;
    M2C_FIELD(arg0, s8 *, 0xA9)    = 1;
    M2C_FIELD(arg0, s16 *, 0xAA)   = (s16) M2C_FIELD(arg2, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 0xAC)   = (s16) M2C_FIELD(arg2, s16 *, 2);
    M2C_FIELD(arg0, s16 *, 0xAE)   = (s16) M2C_FIELD(arg2, s16 *, 4);
    M2C_FIELD(arg0, s32 *, 0x9C)   = (s32) *func_01ff95a0(&data_021726e0, M2C_FIELD(&data_021efbf4, u16 *, 0x16));
    return arg0;
}
