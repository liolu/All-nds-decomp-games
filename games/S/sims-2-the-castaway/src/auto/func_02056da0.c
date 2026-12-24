#include "m2c.h"

s32 func_0205d2e0(s32, s32);                        /* extern */
M2C_UNK func_0205d914(void *);                      /* extern */
M2C_UNK func_0205dc84(void *);                      /* extern */
void *func_0205fd1c(M2C_UNK *, s32);                /* extern */
extern M2C_UNK data_020c3f54;

void func_02056da0(void *arg0) {
    void *var_r6;

    var_r6 = func_0205fd1c(&data_020c3f54, M2C_FIELD(arg0, s32 *, 0x24));
    if (var_r6 == NULL) {
        return;
    }
    do {
        if (func_0205d2e0(M2C_FIELD(var_r6, s32 *, 0x28), 0xC877A973) != 0) {
            if (var_r6 != NULL) {
                func_0205dc84(var_r6);
                func_0205d914(var_r6);
            }
            var_r6 = func_0205fd1c(&data_020c3f54, M2C_FIELD(arg0, s32 *, 0x24));
        } else {
            var_r6 = M2C_FIELD(var_r6, void **, 0x40);
        }
    } while (var_r6 != NULL);
}
