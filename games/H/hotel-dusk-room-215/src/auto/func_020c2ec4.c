/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

void _Z24SetTimerOverflowCallbackiPFviEi();
extern volatile u64 data_021f990c;
extern s32 data_021f9908;

void func_020c2ec4(void) {
    data_021f990c++;
    if (data_021f9908 != 0) {
        *(volatile u16 *) 0x04000102 = 0;
        *(volatile u16 *) 0x04000100 = 0;
        *(volatile u16 *) 0x04000102 = 0xC1;
        data_021f9908                = 0;
    }
    _Z24SetTimerOverflowCallbackiPFviEi(0, func_020c2ec4, 0);
}
