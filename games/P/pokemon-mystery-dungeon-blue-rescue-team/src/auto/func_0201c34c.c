/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_020807c8();                  /* extern */
extern s32 data_0210a96c;
extern M2C_UNK func_0201c8ec;

s32 func_0201c34c(void) {
    if (func_020807c8(&func_0201c8ec, data_0210a96c) == 2) {
        return 1;
    }
    return 0;
}
