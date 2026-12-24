/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_01ff95a0();                 /* extern */
M2C_UNK func_020d4a68(); /* extern */
extern M2C_UNK data_02167038;
extern M2C_UNK data_021726e0;
extern u8 data_021ecfd4;
extern M2C_UNK data_021efbf4;

void *func_020d6bc0(void *arg0, M2C_UNK arg1) {
    s32 sp4;

    sp4 = 0x4000;
    func_020d4a68(arg0, arg1, 3, &sp4, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02167038;
    M2C_FIELD(arg0, s8 *, 0xA5)    = 1;
    M2C_FIELD(arg0, s32 *, 0x9C)   = (s32) *func_01ff95a0(&data_021726e0, M2C_FIELD(&data_021efbf4, u16 *, 0x1A));
    M2C_FIELD(arg0, s8 *, 0xA1)    = 1;
    data_021ecfd4 += 1;
    return arg0;
}
