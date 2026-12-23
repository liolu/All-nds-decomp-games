/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02032b18();                                /* extern */
M2C_UNK func_02032b50();                         /* extern */

s32 func_02032b70(s32 arg0) {
    if (func_02032b18() == 0) {
        return 0;
    }
    func_02032b50(arg0);
    return 1;
}
