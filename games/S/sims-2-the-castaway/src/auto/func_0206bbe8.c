#include "m2c.h"

M2C_UNK *func_0206b71c(M2C_UNK *, M2C_UNK *);       /* extern */
M2C_UNK func_0206b81c(M2C_UNK *, M2C_UNK);          /* extern */
void *func_020a4c80(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020a4ccc(M2C_UNK, M2C_UNK);            /* extern */

void func_0206bbe8(void *arg0, M2C_UNK arg1) {
    M2C_UNK *temp_r0_2;
    M2C_UNK *temp_r9;
    s32 var_r4;
    void *temp_r0;

    func_020a4ccc(arg1, 2);
    temp_r0 = func_020a4c80(arg1, 4);
    if (temp_r0 == NULL) {
        return;
    }
    var_r4                       = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = (s16) M2C_FIELD(temp_r0, s16 *, 2);
    if ((s32) M2C_FIELD(temp_r0, s16 *, 0) <= 0) {
        return;
    }
    do {
        temp_r9 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
        if (temp_r9 != NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 0xC) = (M2C_UNK *) *temp_r9;
            *temp_r9                         = NULL;
        }
        func_0206b81c(temp_r9, arg1);
        temp_r0_2 = M2C_FIELD(arg0, M2C_UNK **, 8);
        if (temp_r0_2 == NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 8) = temp_r9;
        } else {
            M2C_FIELD(arg0, M2C_UNK **, 8) = func_0206b71c(temp_r0_2, temp_r9);
        }
        var_r4 += 1;
    } while (var_r4 < (s32) M2C_FIELD(temp_r0, s16 *, 0));
}
