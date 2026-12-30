/* compiler: 1.2/sp2p3 */
#include "m2c.h"
s32 validate_signature(void *, s32);
s32 get_rootCA(void *, void *);
void CPSi_md5_result(void *, void *);
void CPSi_md5_calc(void *, s32, s32);
void CPSi_md5_init(void *);
void CPSi_sha1_result(void *, void *);
void CPSi_sha1_calc(void *, s32, s32);
void CPSi_sha1_init(void *);
s32 auth_cert(u8 *ssl) {
    s32 flags;
    s32 hashKind;
    s32 rootCA;
    void *digest;
    if (ssl[0x5AF] != 0) {
        flags = 0;
    } else {
        flags = 0x8000;
    }
    if (*(s32 *) (ssl + 0x45C) == -1) {
        return flags | 4;
    }
    hashKind = *(s32 *) (ssl + 0x458);
    switch (hashKind) {
        case 3:
            digest = ssl + 0x3FC;
            CPSi_md5_init(digest);
            CPSi_md5_calc(digest, *(s32 *) (ssl + 0x460), *(s32 *) (ssl + 0x464) - *(s32 *) (ssl + 0x460));
            CPSi_md5_result(digest, ssl + 0x468);
            *(s32 *) (ssl + 0x47C) = 0x10;
            break;
        case 4:
            digest = ssl + 0x348;
            CPSi_sha1_init(digest);
            CPSi_sha1_calc(digest, *(s32 *) (ssl + 0x460), *(s32 *) (ssl + 0x464) - *(s32 *) (ssl + 0x460));
            CPSi_sha1_result(digest, ssl + 0x468);
            *(s32 *) (ssl + 0x47C) = 0x14;
            break;
        default:
            return flags | 3;
    }
    rootCA = get_rootCA(ssl, ssl + 0x5B0);
    if (rootCA == 0) {
        return flags | 1;
    }
    return flags | validate_signature(ssl, rootCA);
}
