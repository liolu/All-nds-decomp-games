/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200f25c();                            /* extern */
extern s8 data_02157fcc;

void func_0200f200(void) {
    data_02157fcc = 1;
    func_0200f25c();
    data_02157fcc = 0;
}
