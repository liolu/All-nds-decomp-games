/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02023d00();                       /* extern */
extern M2C_UNK data_02185014;

s32 func_020db084(void) {
    if (func_02023d00(&data_02185014) != 0) {
        return 1;
    }
    return 0;
}
