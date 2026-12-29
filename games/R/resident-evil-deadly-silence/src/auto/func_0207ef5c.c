/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_0207ecc4(u8 **obj);
void func_0207ed28(u8 **obj);
void func_0207ee08(u8 **obj);
void func_0207eed0(u8 **obj);
void func_020834cc(u8 **obj);

void func_0207ef5c(u8 **arg0) {
    switch ((*arg0)[0x92]) {
        case 0:
            func_0207eed0(arg0);
        case 1:
            func_0207ee08(arg0);
            break;
        case 2:
            func_0207ed28(arg0);
            break;
        case 3:
            func_0207ecc4(arg0);
            break;
        case 4:
            func_020834cc(arg0);
    }
}
