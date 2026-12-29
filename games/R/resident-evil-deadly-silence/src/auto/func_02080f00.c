/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_02080dc4(u8 **obj);
void func_02080e44(u8 **obj);
void func_02080e84(u8 **obj);
void func_02080ed0(u8 **obj);
void func_020834cc(u8 **obj);

void func_02080f00(u8 **arg0) {
    switch ((*arg0)[0x92]) {
        case 0:
            func_02080ed0(arg0);
        case 1:
            func_02080e84(arg0);
            break;
        case 2:
            func_02080e44(arg0);
            break;
        case 3:
            func_02080dc4(arg0);
            break;
        case 4:
            func_020834cc(arg0);
    }
}
