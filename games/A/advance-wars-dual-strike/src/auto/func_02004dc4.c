/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024000();                     /* extern */
extern M2C_UNK data_02173fcc;

void func_02004dc4(s16 arg0) {
    void *temp_r0;

    temp_r0 = func_02024000(&data_02173fcc);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s16 *, 0x64) = arg0;
    }
}
