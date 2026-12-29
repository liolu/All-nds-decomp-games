/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_0207dce0(u8 **obj);
void func_0207dd50(u8 **obj);
void func_02082ee0(u8 **obj);
void func_02082f64(u8 **obj);
void func_0208302c(u8 **obj);
void func_020834cc(u8 **obj);

void func_0207ddb4(u8 **arg0) {
    switch ((*arg0)[0x92]) {
        case 0:
            func_0208302c(arg0);
        case 1:
            func_02082f64(arg0);
            break;
        case 2:
            func_02082ee0(arg0);
        case 3:
            func_0207dd50(arg0);
        case 4:
            func_0207dce0(arg0);
            break;
        case 5:
            func_020834cc(arg0);
    }
}
