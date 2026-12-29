/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_0207eaec(u8 **obj);
void func_0207eb54(u8 **obj);
void func_02082f64(u8 **obj);
void func_020834cc(u8 **obj);

void func_0207eb98(u8 **arg0) {
    switch ((*arg0)[0x92]) {
        case 0:
            func_0207eb54(arg0);
        case 1:
            func_02082f64(arg0);
            break;
        case 2:
            func_0207eaec(arg0);
            break;
        case 3:
            func_020834cc(arg0);
    }
}
