/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024054();            /* extern */
s16 func_020ebab8();                                /* extern */
extern M2C_UNK data_02183f68;

void func_020cd068(void) {
    void *temp_r4;

    temp_r4                         = func_02024054(&data_02183f68, 3);
    M2C_FIELD(temp_r4, s16 *, 0x64) = func_020ebab8();
}
