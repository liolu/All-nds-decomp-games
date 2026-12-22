/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02000f50();                     /* extern */
extern M2C_UNK data_02116cb4;

s32 func_02068b4c(void) {
    void *temp_r0;

    temp_r0 = func_02000f50(&data_02116cb4);
    if (temp_r0 == NULL) {
        return 0;
    }
    if (!(M2C_FIELD(temp_r0, s32 *, 0xC) & 0x40)) {
        return 1;
    }
    return 0;
}
