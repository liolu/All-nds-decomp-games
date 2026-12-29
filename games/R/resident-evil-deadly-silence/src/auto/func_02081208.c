/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_02081050(u8 **obj);
void func_020811a0(u8 **obj);
void func_020811e0(u8 **obj);
void func_02082f64(u8 **obj);
void func_020834cc(u8 **obj);

void func_02081208(u8 **arg0) {
    switch ((*arg0)[0x92]) {
        case 0:
            func_020811e0(arg0);
        case 1:
            func_02082f64(arg0);
            break;
        case 2:
            func_020811a0(arg0);
        case 3:
            func_02081050(arg0);
            break;
        case 4:
            func_020834cc(arg0);
    }
}
