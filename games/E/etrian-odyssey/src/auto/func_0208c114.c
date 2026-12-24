#include "m2c.h"

void *func_0205960c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern void *data_020f2b64;
extern M2C_UNK func_0208c178;
extern M2C_UNK func_0208c1d4;

void func_0208c114(s8 arg0) {
    void *temp_r0;

    temp_r0 = func_0205960c(&func_0208c178, &func_0208c1d4, 0, 0, 8, 0);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s8 *, 5)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0) = 0;
    M2C_FIELD(temp_r0, s8 *, 4)  = arg0;
    data_020f2b64                = temp_r0;
}
