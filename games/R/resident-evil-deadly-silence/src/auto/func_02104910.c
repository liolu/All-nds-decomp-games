/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_02158adc;
extern u8 data_027e0000[];
extern u8 SDK_SYS_STACKSIZE[];
extern u8 SDK_IRQ_STACKSIZE[];
u32 func_021041b8(void);

void *func_02104910(s32 id) {
    switch (id) {
        case 0:
            return (void *) 0x023E0000;
        case 2:
            if (data_02158adc == 0 || (func_021041b8() & 3) == 1) {
                return NULL;
            }
            return (void *) 0x02700000;
        case 3:
            return (void *) 0x02000000;
        case 4: {
            u32 irqStackLow = (u32) data_027e0000 + 0x3F80 - (u32) SDK_IRQ_STACKSIZE;
            u32 sysStackLow;

            if ((s32) SDK_SYS_STACKSIZE == 0) {
                sysStackLow = (u32) data_027e0000;
                if (sysStackLow < 0x027E02A0) {
                    sysStackLow = 0x027E02A0;
                }
            } else if ((s32) SDK_SYS_STACKSIZE < 0) {
                sysStackLow = (u32) data_027e0000 - (s32) SDK_SYS_STACKSIZE;
            } else {
                sysStackLow = irqStackLow - (s32) SDK_SYS_STACKSIZE;
            }
            return (void *) sysStackLow;
        }
        case 5:
            return (void *) 0x027FF680;
        case 6:
            return (void *) 0x037F8000;
        default:
            return NULL;
    }
}
