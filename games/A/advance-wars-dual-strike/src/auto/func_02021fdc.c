/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02023d00();                       /* extern */
extern M2C_UNK data_021754f8;
extern M2C_UNK data_02175510;

s32 func_02021fdc(void) {
    if (func_02023d00(&data_021754f8) != 0) {
        return 1;
    }
    if (func_02023d00(&data_02175510) != 0) {
        return 1;
    }
    return 0;
}
