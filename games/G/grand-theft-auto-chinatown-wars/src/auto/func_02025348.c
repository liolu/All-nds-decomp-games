/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200d0dc();           /* extern */
M2C_UNK func_02024e04();                            /* extern */
extern M2C_UNK data_021e4c3c;

void func_02025348(void *arg0) {
    func_02024e04();
    if (M2C_FIELD(arg0, u8 *, 0x62) != 0) {
        func_0200d0dc(arg0 + 0x50, &data_021e4c3c);
    }
}
