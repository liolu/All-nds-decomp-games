/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 CPSi_rc4_crypt(s32);

s32 decrypt(s32 ssl, void *data, s32 length) {
    CPSi_rc4_crypt(ssl + 0x1E0);
    return length;
}
