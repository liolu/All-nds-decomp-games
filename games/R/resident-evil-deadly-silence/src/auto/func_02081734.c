/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_02081514(u8 **obj);
void func_02081598(u8 **obj);
void func_0208167c(u8 **obj);
void func_020834cc(u8 **obj);
void func_020834dc(u8 **obj);

void func_02081734(u8 **arg0) {
    switch ((*arg0)[0x92]) {
        case 0:
            func_0208167c(arg0);
        case 1:
            func_02081598(arg0);
            break;
        case 2:
            func_02081514(arg0);
            break;
        case 3:
            func_020834dc(arg0);
            break;
        case 4:
            func_020834cc(arg0);
    }
}
