/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02010028();                       /* extern */
M2C_UNK func_02022f6c();                            /* extern */
s32 func_02023454();                                /* extern */
M2C_UNK func_02023da4();                            /* extern */
extern M2C_UNK data_0207a9e0;

s32 func_02023414(void) {
    if (func_02010028(&data_0207a9e0) != 0) {
        func_02022f6c();
        return 0;
    }
    if (func_02023454() != 0) {
        return 1;
    }
    func_02023da4();
    return 0;
}
