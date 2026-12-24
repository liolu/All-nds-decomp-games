/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02133c98();                         /* extern */
extern M2C_UNK data_021721f8;

void func_02008c88(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xA34) = 1;
    func_02133c98(0x180);
    M2C_FIELD(&data_021721f8, u16 *, 0x20) = (u16) (0x1200 | (M2C_FIELD(&data_021721f8, u16 *, 0x20) & 0x43));
    M2C_FIELD(&data_021721f8, u16 *, 0x22) = (u16) (0x1380 | (M2C_FIELD(&data_021721f8, u16 *, 0x22) & 0x43));
    M2C_FIELD(&data_021721f8, u16 *, 0x24) = (u16) (0x5480 | (M2C_FIELD(&data_021721f8, u16 *, 0x24) & 0x43));
    M2C_FIELD(&data_021721f8, u16 *, 0x26) = (u16) (0x5680 | (0x43 & M2C_FIELD(&data_021721f8, u16 *, 0x26)));
}
