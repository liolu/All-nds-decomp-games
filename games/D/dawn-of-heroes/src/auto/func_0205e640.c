/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205e408();                                /* extern */
void *func_0206232c();                      /* extern */
M2C_UNK func_02092d60();            /* extern */
extern M2C_UNK data_020c4244;

s32 func_0205e640(s32 arg0, s32 arg1) {
    void *temp_r0;

    M2C_FIELD(&data_020c4244, void **, 4) = func_0206232c(1, func_0205e408());
    temp_r0                               = func_0206232c(1, 0x794);
    M2C_FIELD(&data_020c4244, void **, 0) = temp_r0;
    func_02092d60(temp_r0, 0, 0x794);
    M2C_FIELD(M2C_FIELD(&data_020c4244, void **, 0), s32 *, 0)     = arg0;
    M2C_FIELD(M2C_FIELD(&data_020c4244, void **, 0), s32 *, 0x790) = arg1;
    M2C_FIELD(&data_020c4244, s32 *, 8)                            = 0;
    return 1;
}
