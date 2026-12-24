#include "m2c.h"

void *func_0208bddc(void *, s32, M2C_UNK);          /* extern */
M2C_UNK func_0208be44(void *);                      /* extern */
void *func_020997e0(M2C_UNK);                       /* extern */
M2C_UNK func_020997f8(void *);                      /* extern */

void func_02061188(void *arg0, void *arg1) {
    void *temp_r5;
    void *temp_r5_2;
    void *var_r0;

    if (M2C_FIELD(arg0, s32 *, 0) & 1) {
        return;
    }
    temp_r5 = M2C_FIELD(arg0, void **, 0x18);
    if (temp_r5 != NULL) {
        if (temp_r5 != NULL) {
            func_0208be44(temp_r5);
            func_020997f8(temp_r5);
        }
        M2C_FIELD(arg0, void **, 0x18) = NULL;
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_r5_2 != NULL) {
        if (temp_r5_2 != NULL) {
            func_0208be44(temp_r5_2);
            func_020997f8(temp_r5_2);
        }
        M2C_FIELD(arg0, void **, 0x24) = NULL;
    }
    M2C_FIELD(arg0, void **, 0x18) = arg1;
    if ((M2C_FIELD(arg0, s32 *, 0) & 0x10) && (M2C_FIELD(arg0, void **, 0x18) != NULL)) {
        var_r0 = func_020997e0(0x14);
        if (var_r0 != NULL) {
            var_r0 = func_0208bddc(var_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 8), 0);
        }
        M2C_FIELD(arg0, void **, 0x24) = var_r0;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}
