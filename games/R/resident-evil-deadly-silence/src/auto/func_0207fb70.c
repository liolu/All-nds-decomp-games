/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_02082df8(u8 **obj);
void func_0207fb30(u8 **obj);
void func_0207fad8(u8 **obj);
void func_020834dc(u8 **obj);
void func_02082d28(u8 **obj);

void func_0207fb70(u8 **arg0) {
    u8 *p = *arg0;

    switch (p[0x92]) {
        case 0:
            p[0x93] = 0x12;
            func_02082df8(arg0);
        case 1:
            func_0207fb30(arg0);
            break;
        case 2:
            func_0207fad8(arg0);
            break;
        case 3:
            func_020834dc(arg0);
            break;
        case 4:
            func_02082d28(arg0);
            break;
    }
}
