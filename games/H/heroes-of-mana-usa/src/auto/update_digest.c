/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 CPSi_md5_calc(s32, s32, s32);
s32 CPSi_sha1_calc(s32);

void update_digest(s32 ssl, s32 data, s32 length) {
    CPSi_sha1_calc(ssl + 0x2EC);
    CPSi_md5_calc(ssl + 0x3A4, data, length);
}
