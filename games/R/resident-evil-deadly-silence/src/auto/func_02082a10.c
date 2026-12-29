/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

void func_0208284c(u8 **obj);
void func_02082910(u8 **obj);
void func_020829c4(u8 **obj);
void func_02083128(u8 **obj);

void func_02082a10(u8 **arg0) {
    switch ((*arg0)[0x92]) {
        case 0:
            func_020829c4(arg0);
        case 1:
            func_02082910(arg0);
            break;
        case 2:
            func_0208284c(arg0);
            break;
        case 3:
            func_02083128(arg0);
    }
}
