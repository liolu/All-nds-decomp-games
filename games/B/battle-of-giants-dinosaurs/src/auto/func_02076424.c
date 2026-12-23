/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02076438();                    /* extern */
M2C_UNK func_020766fc();                            /* extern */

s32 func_02076424(s32 arg0) {
    func_020766fc();
    func_02076438(arg0, 1);
    return arg0;
}
