/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02133614();                            /* extern */
extern u16 data_021f9440;

void func_02133c84(s32 arg0) {
    data_021f9440 |= arg0;
    func_02133614(arg0);
}
