/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020dbddc();
s32 func_ov002_020d9d74();
void func_ov002_020dbe38();
extern void *data_020bd660;

void func_ov002_020d4830(void *arg0, s32 arg1) {
    s32 var_r7;
    void **pd;
    s32 zero;
    s32 one;
    s32 var_r1;

    var_r7 = 0;
    pd     = (void **) &data_020bd660;
    zero   = 0;
    one    = 1;
    do {
        if (var_r7 != 0) {
            var_r1 = one;
        } else {
            var_r1 = zero;
        }
        ((struct {
            u8 p[0x1A4];
            s32 e[1];
        } *) (arg0))
            ->e[var_r7] = func_ov002_020d9d74(M2C_FIELD(*pd, s32 *, 0x28), func_ov002_020dbddc(arg1, var_r1), zero);
        var_r7 += 1;
    } while (var_r7 < 2);
    M2C_FIELD(arg0, s8 *, 0x1B4) = (s8) arg1;
    func_ov002_020dbe38(arg1);
}
