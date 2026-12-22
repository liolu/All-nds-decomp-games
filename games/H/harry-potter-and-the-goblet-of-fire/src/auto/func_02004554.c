/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02004964();                            /* extern */
extern u16 data_020e9060;

void func_02004554(s32 arg0) {
    data_020e9060 |= arg0;
    func_02004964();
}
