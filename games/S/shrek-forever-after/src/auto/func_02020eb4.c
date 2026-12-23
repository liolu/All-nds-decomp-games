/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02020f08();                            /* extern */
extern s8 data_02141ad4;

void func_02020eb4(void) {
    data_02141ad4 = 1;
    func_02020f08();
    data_02141ad4 = 0;
}
