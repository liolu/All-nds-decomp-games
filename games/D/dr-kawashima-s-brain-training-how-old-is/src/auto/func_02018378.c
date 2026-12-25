/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c(void);
u16 func_02004fb8(void *arg0);
s32 func_02005058(s32 arg0);
void func_02006eb0(s32 arg0);
void WaitByLoop(s32 arg0);

void func_02018378(s32 arg0, u32 *arg1) {
    s32 n;

    n = 1;
    while (1) {
        arg1[1] = func_02006e9c();
        arg1[0] = func_02004fb8((void *) 0x27FFFE8) & 0x40;
        if (arg1[0] != 0) {
            return;
        }
        if (func_02005058(arg0) == 0) {
            return;
        }
        func_02006eb0(arg1[1]);
        WaitByLoop(n);
    }
}
