/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016650();                            /* extern */
extern s8 data_021ab180;

void func_020165fc(void) {
    data_021ab180 = 1;
    func_02016650();
    data_021ab180 = 0;
}
