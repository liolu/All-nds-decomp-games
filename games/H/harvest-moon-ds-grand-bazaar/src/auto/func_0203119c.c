#include "m2c.h"

M2C_UNK func_01ff8434();             /* extern */
extern void *data_0215de24;

void func_0203119c(void) {
    void *temp_r4;

    temp_r4                         = data_0215de24;
    M2C_FIELD(temp_r4, s16 *, 0x58) = 1;
    func_01ff8434(data_0215de24 + 0x20, 0);
    M2C_FIELD(temp_r4, s32 *, 0)          = 0x23000;
    M2C_FIELD(temp_r4, s32 *, 4)          = 0x23800;
    M2C_FIELD(data_0215de24, s16 *, 0x66) = 0;
}
