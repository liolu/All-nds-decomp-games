#include "m2c.h"

s32 func_020c46fc();
void func_020c231c();
void func_020c22b4();
void func_0208222c(s32 arg0, s16 arg1, s16 arg2) {
    void *temp_r0;
    void *temp_r4;

    temp_r4                             = arg0 + (arg1 * 4);
    M2C_FIELD(temp_r4, s16 *, 2)        = arg2;
    *(s16 *) ((s8 *) arg0 + (arg1 * 4)) = arg1;
    func_020c46fc(temp_r4 + 2, 2);
    temp_r0 = temp_r4 + 2;
    if (arg1 == 0) {
        func_020c231c(temp_r0, 0, 2);
        return;
    }
    func_020c22b4(temp_r0, 0, 2);
}
