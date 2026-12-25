/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02032ed4();
void func_02032f0c();
void func_02032de4();
s32 func_02032c3c(s32 arg0, void *arg1, s32 *arg2) {
    s32 sp0[1];
    void **var_r1;
    void *temp_r2;
    void **temp_r3;
    s32 temp_r6;
    s32 var_r7;

    var_r7  = 0;
    *arg2   = 0;
    temp_r6 = M2C_FIELD(arg1, s32 *, 8);
    func_02032ed4(arg0);
    var_r1 = ((void ***) ((s8 *) arg0 + 8))[temp_r6];
    if (var_r1 != 0) {
    loop_1:
        if (var_r1 == arg1) {
            temp_r2 = M2C_FIELD(var_r1, void **, 0);
            temp_r3 = M2C_FIELD(var_r1, void ***, 4);
            if (temp_r2 != 0) {
                M2C_FIELD(temp_r2, void ***, 4) = temp_r3;
            } else {
                ((void ***) ((s8 *) arg0 + 8))[temp_r6] = temp_r3;
            }
            if (temp_r3 != 0) {
                *temp_r3 = temp_r2;
            }
            M2C_FIELD(var_r1, void **, 0)  = NULL;
            M2C_FIELD(var_r1, void ***, 4) = NULL;
            var_r7                         = 1;
        } else {
            var_r1 = M2C_FIELD(var_r1, void ***, 4);
            if (var_r1 != 0) {
                goto loop_1;
            }
        }
    }
    func_02032f0c(arg0);
    func_02032de4(arg0, sp0);
    if ((*(s32 *) sp0) == 0) {
        return var_r7;
    }
    *arg2 = (*(s32 *) sp0);
    return var_r7;
}
