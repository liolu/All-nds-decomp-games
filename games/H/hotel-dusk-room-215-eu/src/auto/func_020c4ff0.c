/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

void _Z24SetTimerOverflowCallbackiPFviEi();
extern volatile u64 data_021fce4c;
extern s32 data_021fce48;

void func_020c4ff0(void) {
    data_021fce4c++;
    if (data_021fce48 != 0) {
        *(volatile u16 *) 0x04000102 = 0;
        *(volatile u16 *) 0x04000100 = 0;
        *(volatile u16 *) 0x04000102 = 0xC1;
        data_021fce48                = 0;
    }
    _Z24SetTimerOverflowCallbackiPFviEi(0, func_020c4ff0, 0);
}
