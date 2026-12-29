/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_0207dbfc(u8 **obj);
void func_0207dc54(u8 **obj);
void func_020834cc(u8 **obj);
void func_020834dc(u8 **obj);

void func_0207dc90(u8 **arg0) {
    switch ((*arg0)[0x92]) {
        case 0:
            func_0207dc54(arg0);
        case 1:
            func_0207dbfc(arg0);
            break;
        case 2:
            func_020834dc(arg0);
            break;
        case 3:
            func_020834cc(arg0);
    }
}
