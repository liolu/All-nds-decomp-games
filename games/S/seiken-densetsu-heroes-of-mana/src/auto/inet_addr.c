/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SOC_InetAtoN(s32, s32 *);

s32 inet_addr(s32 text) {
    s32 address;

    if (SOC_InetAtoN(text, &address) == 0) {
        return -1;
    }
    return address;
}
