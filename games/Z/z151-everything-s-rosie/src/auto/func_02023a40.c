/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200ed00();                       /* extern */
M2C_UNK func_02022f5c();                     /* extern */
M2C_UNK func_02022f6c();                            /* extern */
extern M2C_UNK func_02023a70;

s32 func_02023a40(void) {
    func_02022f5c(3);
    if (func_0200ed00(&func_02023a70) == 2) {
        return 1;
    }
    func_02022f6c();
    return 0;
}
