/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_0207d058(u8 **obj);
void func_0207d080(u8 **obj);
void func_02082610(u8 **obj);
void func_02082a60(u8 **obj);

void func_0207d0bc(u8 **arg0) {
    switch ((*arg0)[0x92]) {
        case 0:
            func_0207d080(arg0);
        case 1:
            func_0207d058(arg0);
            break;
        case 2:
            func_02082610(arg0);
            break;
        case 3:
            func_02082a60(arg0);
    }
}
