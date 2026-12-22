/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02021fdc();                                /* extern */
s32 func_02023d00();                       /* extern */
extern M2C_UNK data_02178750;
extern M2C_UNK data_021787c0;

s32 func_0204a484(void) {
    if (func_02023d00(&data_021787c0) != 0) {
        return 1;
    }
    if (func_02023d00(&data_02178750) != 0) {
        return 1;
    }
    if (func_02021fdc() == 1) {
        return 1;
    }
    return 0;
}
