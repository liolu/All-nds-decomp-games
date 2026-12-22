/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200ef24();                       /* extern */
M2C_UNK func_02022f6c();                            /* extern */
extern M2C_UNK func_020234dc;

s32 func_020234b4(void) {
    if (func_0200ef24(&func_020234dc) == 2) {
        return 1;
    }
    func_02022f6c();
    return 0;
}
