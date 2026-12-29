/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_0207fbd4(u8 **obj);
void func_0207fc6c(u8 **obj);
void func_0207fc94(u8 **obj);
void func_02083128(u8 **obj);

void func_0207fce8(u8 **arg0) {
    switch ((*arg0)[0x92]) {
        case 0:
            func_0207fc94(arg0);
        case 1:
            func_0207fc6c(arg0);
            break;
        case 2:
            func_0207fbd4(arg0);
            break;
        case 3:
            func_02083128(arg0);
    }
}
