/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02025b0c();                            /* extern */
extern s8 data_02141c1c;

void func_02025af4(void) {
    data_02141c1c = 1;
    func_02025b0c();
    data_02141c1c = 0;
}
