/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_02081264(u8 **obj);
void func_020812c0(u8 **obj);
void func_0208145c(u8 **obj);
void func_020834cc(u8 **obj);

void func_020814c4(u8 **arg0) {
    switch ((*arg0)[0x92]) {
        case 0:
            func_0208145c(arg0);
        case 1:
            func_020812c0(arg0);
            break;
        case 2:
            func_02081264(arg0);
            break;
        case 3:
            func_020834cc(arg0);
    }
}
