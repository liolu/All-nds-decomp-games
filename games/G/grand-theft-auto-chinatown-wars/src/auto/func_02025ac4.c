/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200cf80();      /* extern */
M2C_UNK func_0200d0dc();           /* extern */
M2C_UNK func_02025b10();                      /* extern */
extern M2C_UNK data_021e4c3c;

void func_02025ac4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x62) == 0) {
            func_0200cf80(arg0 + 0x50, &data_021e4c3c, 4);
            func_02025b10(arg0);
        }
    } else if (M2C_FIELD(arg0, u8 *, 0x62) != 0) {
        func_0200d0dc(arg0 + 0x50, &data_021e4c3c);
    }
}
