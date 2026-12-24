/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200d0dc();           /* extern */
M2C_UNK func_0209a008();                         /* extern */
M2C_UNK func_020ed7d8();                            /* extern */
extern M2C_UNK data_021e4c28;

void func_020ed754(void *arg0) {
    func_020ed7d8();
    func_0209a008(arg0 + 0x19C);
    if (M2C_FIELD(arg0, u8 *, 0x36E) != 0) {
        func_0200d0dc(arg0 + 0x35C, &data_021e4c28);
    }
}
