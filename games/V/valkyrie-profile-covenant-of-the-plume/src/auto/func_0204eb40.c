/* compiler: 2.0/sp2p2 */
#include "m2c.h"

u64 func_020064c8(void);

s32 func_0204eb40(void *arg0, s32 arg1) {
    u64 *tab;
    u64 now;
    u64 r;

    tab            = (u64 *) arg0;
    now            = func_020064c8();
    r              = (now - tab[arg1]) * 0xFA00 / 0x82EA;
    tab[arg1 + 16] = r;
    return (s32) tab[arg1 + 16];
}
