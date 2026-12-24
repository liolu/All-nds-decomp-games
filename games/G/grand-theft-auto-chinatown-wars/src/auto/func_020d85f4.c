/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_01ff95a0();                 /* extern */
M2C_UNK func_020d4a68(); /* extern */
extern M2C_UNK data_02166c3c;
extern M2C_UNK data_021726e0;
extern M2C_UNK data_021efbf4;

void *func_020d85f4(void *arg0, M2C_UNK arg1) {
    s32 sp4;

    sp4 = 0x4000;
    func_020d4a68(arg0, arg1, 0xA, &sp4, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02166c3c;
    M2C_FIELD(arg0, s32 *, 0x9C)   = (s32) *func_01ff95a0(&data_021726e0, M2C_FIELD(&data_021efbf4, u16 *, 8));
    return arg0;
}
