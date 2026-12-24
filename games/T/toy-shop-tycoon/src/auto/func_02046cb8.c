/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

M2C_UNK func_0201b708();                         /* extern */
s32 func_0201b71c();                             /* extern */
M2C_UNK func_02046dbc();             /* extern */
M2C_UNK func_0204dd38();             /* extern */
M2C_UNK func_0204f554();             /* extern */
extern void *data_0207c808;
extern s32 data_02084fec;

void func_02046cb8(void *arg0, M2C_UNK arg1) {
    if ((void *) func_0201b71c(data_02084fec) != (void *) M2C_FIELD(arg0, s32 *, 0x580)) {
        func_0201b708(data_02084fec);
    }
    if (M2C_FIELD(data_0207c808, s32 *, 0xC) == 0x13) {
        M2C_FIELD(arg0, s8 *, 0x18) = 1;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1B) != 0) {
        func_0204dd38(arg0, arg1);
    } else {
        func_0204f554(arg0, arg1);
    }
    func_02046dbc(arg0, arg1);
}
