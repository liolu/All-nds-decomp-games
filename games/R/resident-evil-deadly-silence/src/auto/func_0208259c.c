/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_02082514(u8 **obj);
void func_0208256c(u8 **obj);
void func_020830b0(u8 **obj);
void func_02083128(u8 **obj);
void func_02083138(u8 **obj);

void func_0208259c(u8 **arg0) {
    switch ((*arg0)[0x92]) {
        case 0:
            func_020830b0(arg0);
        case 1:
            func_02083138(arg0);
            break;
        case 2:
            func_0208256c(arg0);
        case 3:
            func_02082514(arg0);
            break;
        case 4:
            func_02083128(arg0);
    }
}
