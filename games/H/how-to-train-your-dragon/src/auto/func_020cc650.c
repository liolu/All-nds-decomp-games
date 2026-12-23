/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ccf50();               /* extern */
extern M2C_UNK data_021156c4;

void func_020cc650(s32 arg0) {
    M2C_FIELD(&data_021156c4, s32 *, 4) = arg0;
    func_020ccf50(arg0, 0, 0x21C);
}
