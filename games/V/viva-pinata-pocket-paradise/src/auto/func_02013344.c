/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011674();                         /* extern */
extern u8 data_020bb624;

void func_02013344(void) {
    if (data_020bb624 != 0) {
        func_02011674(7);
        return;
    }
    func_02011674(1);
}
