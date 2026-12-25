/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202d98c();
typedef s64 (*VF7)(void *, s32, s32, s32, s32, s32, s32);
typedef void (*VF0)(void *);

void func_02035960(s32 *arg0) {
    void *temp;
    s64 ret;

    temp    = (void *) func_0202d98c(arg0[0]);
    arg0[9] = (s32) temp;
    if (temp == 0) {
        arg0[8] = 1;
        return;
    }
    ret     = (*(VF7 **) temp)[2](temp, arg0[3], arg0[4], 0, arg0[3], arg0[5], 0);
    arg0[6] = (s32) ret;
    arg0[7] = (s32) (ret >> 32);
    (*(VF0 **) arg0[9])[0]((void *) arg0[9]);
    arg0[9] = 0;
}
