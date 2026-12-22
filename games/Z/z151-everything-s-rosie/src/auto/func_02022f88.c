/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200ed80();            /* extern */
M2C_UNK func_02022f5c();                     /* extern */
M2C_UNK func_02022f6c();                            /* extern */
extern M2C_UNK data_0207a4c0;
extern M2C_UNK func_02022fc8;

s32 func_02022f88(void) {
    func_02022f5c(3);
    if (func_0200ed80(&func_02022fc8, &data_0207a4c0) == 2) {
        return 1;
    }
    func_02022f6c();
    func_02022f5c(9);
    return 0;
}
