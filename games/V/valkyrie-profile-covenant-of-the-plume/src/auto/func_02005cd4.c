/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

/* OS_GetInitArenaHi, after https://github.com/Yokimitsuro/khdays-decomp libs/nitro/os/calls/OS_GetInitArenaHi.c (license:
 * CC0-1.0) */

/* .bss of os_arena.c */
typedef struct {
    s32 isInitialized;
    s32 isMainExEnabled;
} ArenaWork;

extern ArenaWork data_020a9ffc;
extern u32 data_027e0000;
/* linker symbols: their addresses are the sizes of the stacks */
extern void SDK_SYS_STACKSIZE(void);
extern void SDK_IRQ_STACKSIZE(void);

u32 func_02005738(void);

void *func_02005cd4(s32 id) {
    switch (id) {
        case 0:
            return (void *) 0x023E0000;
        case 2:
            if (!data_020a9ffc.isMainExEnabled || (func_02005738() & 3) == 1) {
                return NULL;
            } else {
                return (void *) 0x02700000;
            }
        case 3:
            return (void *) 0x02000000;
        case 4: {
            u32 irqStackLo;
            u32 sysStackLo;

            irqStackLo = (u32) &data_027e0000 + 0x3F80 - (s32) SDK_IRQ_STACKSIZE;
            if ((s32) SDK_SYS_STACKSIZE == 0) {
                sysStackLo = (u32) &data_027e0000;
                if (sysStackLo < 0x027E0080) {
                    sysStackLo = 0x027E0080;
                }
            } else if ((s32) SDK_SYS_STACKSIZE < 0) {
                sysStackLo = 0x027E0080 - (s32) SDK_SYS_STACKSIZE;
            } else {
                sysStackLo = irqStackLo - (s32) SDK_SYS_STACKSIZE;
            }
            return (void *) sysStackLo;
        }
        case 5:
            return (void *) 0x027FF680;
        case 6:
            return (void *) 0x037F8000;
        default:
            break;
    }
    return NULL;
}
