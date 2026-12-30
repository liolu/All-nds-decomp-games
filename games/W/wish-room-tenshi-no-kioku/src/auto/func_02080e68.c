#include "m2c.h"

s32 func_020c2944();
void func_020c0564();
void func_020c04fc();
void func_02080e68(s32 arg0, s16 arg1, s16 arg2) {
    void *temp_r0;
    void *temp_r4;

    temp_r4                             = arg0 + (arg1 * 4);
    M2C_FIELD(temp_r4, s16 *, 2)        = arg2;
    *(s16 *) ((s8 *) arg0 + (arg1 * 4)) = arg1;
    func_020c2944(temp_r4 + 2, 2);
    temp_r0 = temp_r4 + 2;
    if (arg1 == 0) {
        func_020c0564(temp_r0, 0, 2);
        return;
    }
    func_020c04fc(temp_r0, 0, 2);
}
