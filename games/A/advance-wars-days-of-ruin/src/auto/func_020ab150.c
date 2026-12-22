#include "m2c.h"

void *func_01ffa3dc();            /* extern */
M2C_UNK func_01ffa574();                      /* extern */
extern M2C_UNK data_02126b28;
extern M2C_UNK data_02126bd0;

void func_020ab150(void *arg0, s16 arg1) {
    void *temp_r0;

    func_01ffa574(M2C_FIELD(arg0, void **, 0x60));
    temp_r0 = func_01ffa3dc(&data_02126b28, 4);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_02126bd0;
    }
    M2C_FIELD(temp_r0, void **, 0x34) = arg0;
    M2C_FIELD(temp_r0, s16 *, 0x38)   = arg1;
    M2C_FIELD(arg0, void **, 0x60)    = temp_r0;
}
