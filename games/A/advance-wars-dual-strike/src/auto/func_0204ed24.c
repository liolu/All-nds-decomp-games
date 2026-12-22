/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02023d00();                       /* extern */
extern M2C_UNK data_02178e00;

s32 func_0204ed24(void) {
    if (func_02023d00(&data_02178e00) != 0) {
        return 1;
    }
    return 0;
}
