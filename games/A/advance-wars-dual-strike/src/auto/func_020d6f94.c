/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02023d00();                       /* extern */
void *func_02024054();            /* extern */
extern M2C_UNK data_02184848;

s32 func_020d6f94(s32 arg0) {
    if (func_02023d00(&data_02184848) != 0) {
        return 0;
    }
    M2C_FIELD(func_02024054(&data_02184848, 3), s32 *, 0x4C) = arg0;
    return 1;
}
