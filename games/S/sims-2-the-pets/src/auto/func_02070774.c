/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02066474(); /* extern */
extern M2C_UNK data_0212a354;

void *func_02070774(void *arg0) {
    s32 temp_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_r1 == NULL) {
        return arg0;
    }
    temp_r0 = M2C_FIELD(temp_r1, s32 *, 0x20) & 8;
    if (temp_r0 == 0) {
        return (void *) temp_r0;
    }
    return func_02066474(&data_0212a354, temp_r1, arg0 + 0x80, -1);
}
