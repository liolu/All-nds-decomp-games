#include "m2c.h"

M2C_UNK func_0205df6c(void *);                      /* extern */
void *func_0205fd1c(M2C_UNK *);                     /* extern */
extern M2C_UNK data_020c3f54;

void func_02058540(s32 arg0, s32 arg1) {
    void *var_r4;

    if (M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x58) == 0) {
        return;
    }
    var_r4 = func_0205fd1c(&data_020c3f54);
    if (var_r4 == NULL) {
        return;
    }
    do {
        func_0205df6c(var_r4);
        var_r4 = M2C_FIELD(var_r4, void **, 0x40);
    } while (var_r4 != NULL);
}
