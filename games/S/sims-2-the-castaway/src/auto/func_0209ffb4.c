#include "m2c.h"

void **func_020935e8(void **, M2C_UNK *);           /* extern */
s32 func_02093bb8(void **, M2C_UNK);                /* extern */
void **func_020997e0(M2C_UNK);                      /* extern */
extern M2C_UNK data_020bd6bc;

void *func_0209ffb4(void *arg0, M2C_UNK arg1) {
    void **var_r0;

    M2C_FIELD(arg0, void ***, 0) = NULL;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    var_r0                       = func_020997e0(0x68);
    if (var_r0 != NULL) {
        var_r0 = func_020935e8(var_r0, &data_020bd6bc);
    }
    M2C_FIELD(arg0, void ***, 0) = var_r0;
    M2C_FIELD(*var_r0, M2C_UNK(**)(), 0xC)(var_r0);
    M2C_FIELD(arg0, s32 *, 4) = func_02093bb8(M2C_FIELD(arg0, void ***, 0), arg1);
    return arg0;
}
