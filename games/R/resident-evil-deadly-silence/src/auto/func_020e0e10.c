/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020e0c24(s32);
void func_020e0e98(s32);
void func_020ded0c(void);

void func_020e0e10(s32 arg0) {
    s8 *p = (s8 *)arg0;
    func_020e0c24(arg0);
    func_020e0e98(arg0);
    while (1) {
        if (p[0x49] == 0) {
            break;
        }
        func_020ded0c();
    }
}
