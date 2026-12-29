/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_0207cf98(u8 **obj);
void func_02082d28(u8 **obj);
void func_02082d64(u8 **obj);
void func_020834dc(u8 **obj);

void func_0207cffc(u8 **arg0) {
    switch ((*arg0)[0x92]) {
        case 0:
            func_0207cf98(arg0);
            break;
        case 1:
            func_020834dc(arg0);
            break;
        case 2:
            func_02082d64(arg0);
        case 3:
            func_020834dc(arg0);
            break;
        case 4:
            func_02082d28(arg0);
    }
}
