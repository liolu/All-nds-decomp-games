/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void CPSi_sha1_init(s8 *);
void CPSi_sha1_calc(s8 *, s8 *, s32);
void CPSi_sha1_result(s8 *, s8 *);
void CPSi_md5_init(s8 *);
void CPSi_md5_calc(s8 *, s8 *, s32);
void CPSi_md5_result(s8 *, s8 *);
void CPSi_rc4_init(s8 *, s8 *, s32);

void create_key_block(s8 *ssl, s32 unused, s32 ivLength) {
    s32 macLength;
    s32 keyLength;
    s32 totalLength;
    s32 i;
    s32 j;
    s8 *random;
    s32 offset;
    s8 salt[28];

    switch (*(u16 *) (ssl + 0x32)) {
        case 4:
            macLength = 0x10;
            keyLength = 0x10;
            ivLength  = 0;
            break;
        case 5:
            macLength = 0x14;
            keyLength = 0x10;
            ivLength  = 0;
            break;
    }
    i           = 0;
    totalLength = (ivLength + (macLength + keyLength)) * 2;
    if (totalLength > 0) {
        offset = 0;
        do {
            random = ssl + 0x348;
            CPSi_sha1_init(random);
            salt[0] = i + 0x41;
            for (j = 0; j < i + 1; j++) {
                CPSi_sha1_calc(random, salt, 1);
            }
            CPSi_sha1_calc(random, ssl, 0x30);
            CPSi_sha1_calc(random, ssl + 0x54, 0x20);
            CPSi_sha1_calc(random, ssl + 0x34, 0x20);
            CPSi_sha1_result(random, &salt[1]);
            random = ssl + 0x3FC;
            CPSi_md5_init(random);
            CPSi_md5_calc(random, ssl, 0x30);
            CPSi_md5_calc(random, &salt[1], 0x14);
            CPSi_md5_result(random, ssl + 0x74 + offset);
            offset += 0x10;
            i++;
        } while (offset < totalLength);
    }
    if (*(u8 *) (ssl + 0x454) != 0) {
        *(s8 **) (ssl + 0x1D4) = ssl + 0x74;
        *(s8 **) (ssl + 0x1D8) = *(s8 **) (ssl + 0x1D4) + macLength * 2;
        *(s8 **) (ssl + 0xBC)  = ssl + 0x74 + macLength;
        *(s8 **) (ssl + 0xC0)  = *(s8 **) (ssl + 0xBC) + macLength + keyLength;
    } else {
        *(s8 **) (ssl + 0xBC)  = ssl + 0x74;
        *(s8 **) (ssl + 0xC0)  = *(s8 **) (ssl + 0xBC) + macLength * 2;
        *(s8 **) (ssl + 0x1D4) = ssl + 0x74 + macLength;
        *(s8 **) (ssl + 0x1D8) = *(s8 **) (ssl + 0x1D4) + macLength + keyLength;
    }
    CPSi_rc4_init(ssl + 0x1E0, *(s8 **) (ssl + 0x1D8), 0x10);
    CPSi_rc4_init(ssl + 0xC8, *(s8 **) (ssl + 0xC0), 0x10);
}
