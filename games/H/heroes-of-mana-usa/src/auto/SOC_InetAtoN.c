/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u32 SOCL_InetAtoH();

s32 SOC_InetAtoN(void *str, s32 *addrOut) {
    u32 addr;

    addr = SOCL_InetAtoH();
    if (addr == 0) {
        return 0;
    }
    *addrOut = ((addr << 0x18) & 0xFF000000) | (((addr << 8) & 0xFF0000) | ((u8) (addr >> 0x18) | ((addr >> 8) & 0xFF00)));
    return 1;
}
