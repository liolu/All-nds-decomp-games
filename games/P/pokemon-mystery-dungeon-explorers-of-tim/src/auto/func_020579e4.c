#include "m2c.h"

void *func_02001138();              /* extern */
M2C_UNK func_02003124();             /* extern */
M2C_UNK func_0205964c();                            /* extern */
extern M2C_UNK data_020a9338;

s32 func_020579e4(s32 arg0) {
    void *temp_r0;

    func_0205964c();
    M2C_FIELD(&data_020a9338, s8 *, 0)    = 0;
    temp_r0                               = func_02001138(0xA8, 8);
    M2C_FIELD(&data_020a9338, void **, 4) = temp_r0;
    func_02003124(temp_r0, 0xA8);
    M2C_FIELD(M2C_FIELD(&data_020a9338, void **, 4), s32 *, 8) = arg0;
    M2C_FIELD(M2C_FIELD(&data_020a9338, void **, 4), s32 *, 0) = 0;
    return 1;
}
