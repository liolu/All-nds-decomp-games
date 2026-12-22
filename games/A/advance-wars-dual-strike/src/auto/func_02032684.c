/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02021fdc();                                /* extern */
s32 func_02023d00();                       /* extern */
extern M2C_UNK data_02177390;
extern M2C_UNK data_02177428;

s32 func_02032684(void) {
    if (func_02023d00(&data_02177428) != 0) {
        return 1;
    }
    if (func_02023d00(&data_02177390) != 0) {
        return 1;
    }
    if (func_02021fdc() == 1) {
        return 1;
    }
    return 0;
}
