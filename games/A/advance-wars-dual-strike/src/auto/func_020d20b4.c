/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024054();            /* extern */
extern M2C_UNK data_02184038;

void func_020d20b4(s16 arg0, s16 arg1) {
    void *temp_r0;

    temp_r0                         = func_02024054(&data_02184038, 3);
    M2C_FIELD(temp_r0, s16 *, 0x64) = arg0;
    M2C_FIELD(temp_r0, s16 *, 0x66) = arg1;
}
