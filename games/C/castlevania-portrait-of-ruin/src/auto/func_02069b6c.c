/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02012d20();   /* extern */
extern M2C_UNK func_02069ba0;

void *func_02069b6c(void) {
    void *temp_r0;

    temp_r0 = func_02012d20(0x81, 0xEF, &func_02069ba0);
    if (temp_r0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
    return temp_r0;
}
