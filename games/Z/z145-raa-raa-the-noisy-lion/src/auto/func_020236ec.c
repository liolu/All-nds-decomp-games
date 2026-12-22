/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02010028();                       /* extern */
M2C_UNK func_02023244();                            /* extern */
s32 func_0202372c();                                /* extern */
M2C_UNK func_0202407c();                            /* extern */
extern M2C_UNK data_0207df60;

s32 func_020236ec(void) {
    if (func_02010028(&data_0207df60) != 0) {
        func_02023244();
        return 0;
    }
    if (func_0202372c() != 0) {
        return 1;
    }
    func_0202407c();
    return 0;
}
