/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02015c38();                            /* extern */
extern s8 data_02158104;

void func_02015bc0(void) {
    data_02158104 = 1;
    func_02015c38();
    data_02158104 = 0;
}
