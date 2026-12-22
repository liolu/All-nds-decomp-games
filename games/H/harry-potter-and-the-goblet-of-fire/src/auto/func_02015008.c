/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200b4ec();                    /* extern */
extern s32 data_020ef200;

s32 func_02015008(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_020ef200) {
        return 0;
    }
    func_0200b4ec(arg0, 0);
    data_020ef200 |= arg0;
    return 1;
}
