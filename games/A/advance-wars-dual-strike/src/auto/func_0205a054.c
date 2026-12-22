/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02023d00();                     /* extern */
extern M2C_UNK data_02179c88;

s32 func_0205a054(void) {
    void *temp_r0;

    temp_r0 = func_02023d00(&data_02179c88);
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s16 *, 0x4E) == 0) {
        return 1;
    }
    return 0;
}
