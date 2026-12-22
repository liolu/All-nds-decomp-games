/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02023d00();                       /* extern */
extern M2C_UNK data_02184908;
extern M2C_UNK data_02184930;

s32 func_020d8900(void) {
    if (func_02023d00(&data_02184908) != 0) {
        return 1;
    }
    if (func_02023d00(&data_02184930) != 0) {
        return 1;
    }
    return 0;
}
