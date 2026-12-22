#include "m2c.h"

M2C_UNK func_0202de90();    /* extern */
M2C_UNK func_0202e16c();    /* extern */
s32 func_0202f084();                                /* extern */
void *func_0202f0f0();                  /* extern */

void func_0202efb0(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r1;
    void *temp_r0;

    if (arg1 == 0) {
        return;
    }
    if (func_0202f084() == 0) {
        return;
    }
    temp_r0 = func_0202f0f0(arg0, arg1);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 4);
    switch (temp_r1) {                              /* irregular */
        case 1:
            func_0202e16c(temp_r0, arg2, arg3);
            return;
        case 2:
            func_0202de90(temp_r0, arg2, arg3);
            return;
    }
}
