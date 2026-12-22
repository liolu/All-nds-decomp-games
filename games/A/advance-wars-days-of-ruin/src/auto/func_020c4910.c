#include "m2c.h"

void *func_01ffa3dc();            /* extern */
extern M2C_UNK data_0212a514;
extern M2C_UNK data_0212a5cc;
extern M2C_UNK data_02164098;
extern M2C_UNK data_02164128;

void func_020c4910(void) {
    void *temp_r0;

    temp_r0 = func_01ffa3dc(&data_0212a5cc, 7);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_0212a514;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x34) = &data_02164098;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x38) = &data_02164128;
}
