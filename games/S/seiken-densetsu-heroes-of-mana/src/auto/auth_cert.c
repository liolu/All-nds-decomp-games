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
s32 auth_cert(u8 *arg0) {
    s32 flags;
    s32 t;
    s32 u;
    void *p;
    if (arg0[0x5AF] != 0) {
        flags = 0;
    } else {
        flags = 0x8000;
    }
    if (*(s32 *) (arg0 + 0x45C) == -1) {
        return flags | 4;
    }
    t = *(s32 *) (arg0 + 0x458);
    switch (t) {
        case 3:
            p = arg0 + 0x3FC;
            CPSi_md5_init(p);
            CPSi_md5_calc(p, *(s32 *) (arg0 + 0x460), *(s32 *) (arg0 + 0x464) - *(s32 *) (arg0 + 0x460));
            CPSi_md5_result(p, arg0 + 0x468);
            *(s32 *) (arg0 + 0x47C) = 0x10;
            break;
        case 4:
            p = arg0 + 0x348;
            CPSi_sha1_init(p);
            CPSi_sha1_calc(p, *(s32 *) (arg0 + 0x460), *(s32 *) (arg0 + 0x464) - *(s32 *) (arg0 + 0x460));
            CPSi_sha1_result(p, arg0 + 0x468);
            *(s32 *) (arg0 + 0x47C) = 0x14;
            break;
        default:
            return flags | 3;
    }
    u = get_rootCA(arg0, arg0 + 0x5B0);
    if (u == 0) {
        return flags | 1;
    }
    return flags | validate_signature(arg0, u);
}
