/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_0207da98(void **);
void func_0207dad4(void **);
void func_0207db38(void **);
void func_02082e2c(void **);
void func_02082f64(void **);
void func_020834dc(void **);
void func_020834cc(void **);

void func_0207db80(void **arg0) {
    u8 *p;

    p = *arg0;
    switch (p[0x92]) {
        case 0:
            p[0x93] = 0x13;
            func_02082e2c(arg0);
        case 1:
            func_02082f64(arg0);
            return;
        case 2:
            func_020834dc(arg0);
            return;
        case 3:
            func_0207db38(arg0);
        case 4:
            func_0207dad4(arg0);
        case 5:
            func_0207da98(arg0);
            return;
        case 6:
            func_020834cc(arg0);
            return;
        default:
            return;
    }
}
