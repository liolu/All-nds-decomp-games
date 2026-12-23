/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov002_020e2650();                   /* extern */
extern s32 data_020b08e8;

void func_0203795c(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x122) = (s16) M2C_FIELD(arg0, u8 *, 0x363);
    M2C_FIELD(arg0, s16 *, 0x126) = (s16) M2C_FIELD(arg0, u8 *, 0x3A3);
    func_ov002_020e2650(data_020b08e8);
}
