/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void CPSi_sha1_init(s8 *);
void CPSi_sha1_calc(s8 *, s8 *, s32);
void CPSi_sha1_result(s8 *, s8 *);
void CPSi_md5_init(s8 *);
void CPSi_md5_calc(s8 *, s8 *, s32);
void CPSi_md5_result(s8 *, s8 *);
void CPSi_rc4_init(s8 *, s8 *, s32);

void create_key_block(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sz0;
    s32 sz1;
    s32 tot;
    s32 i;
    s32 j;
    s8 *a;
    s32 off;
    s8 buf[28];

    switch (*(u16 *) (arg0 + 0x32)) {
        case 4:
            sz0  = 0x10;
            sz1  = 0x10;
            arg2 = 0;
            break;
        case 5:
            sz0  = 0x14;
            sz1  = 0x10;
            arg2 = 0;
            break;
    }
    i   = 0;
    tot = (arg2 + (sz0 + sz1)) * 2;
    if (tot > 0) {
        off = 0;
        do {
            a = arg0 + 0x348;
            CPSi_sha1_init(a);
            buf[0] = i + 0x41;
            for (j = 0; j < i + 1; j++) {
                CPSi_sha1_calc(a, buf, 1);
            }
            CPSi_sha1_calc(a, arg0, 0x30);
            CPSi_sha1_calc(a, arg0 + 0x54, 0x20);
            CPSi_sha1_calc(a, arg0 + 0x34, 0x20);
            CPSi_sha1_result(a, &buf[1]);
            a = arg0 + 0x3FC;
            CPSi_md5_init(a);
            CPSi_md5_calc(a, arg0, 0x30);
            CPSi_md5_calc(a, &buf[1], 0x14);
            CPSi_md5_result(a, arg0 + 0x74 + off);
            off += 0x10;
            i++;
        } while (off < tot);
    }
    if (*(u8 *) (arg0 + 0x454) != 0) {
        *(s8 **) (arg0 + 0x1D4) = arg0 + 0x74;
        *(s8 **) (arg0 + 0x1D8) = *(s8 **) (arg0 + 0x1D4) + sz0 * 2;
        *(s8 **) (arg0 + 0xBC)  = arg0 + 0x74 + sz0;
        *(s8 **) (arg0 + 0xC0)  = *(s8 **) (arg0 + 0xBC) + sz0 + sz1;
    } else {
        *(s8 **) (arg0 + 0xBC)  = arg0 + 0x74;
        *(s8 **) (arg0 + 0xC0)  = *(s8 **) (arg0 + 0xBC) + sz0 * 2;
        *(s8 **) (arg0 + 0x1D4) = arg0 + 0x74 + sz0;
        *(s8 **) (arg0 + 0x1D8) = *(s8 **) (arg0 + 0x1D4) + sz0 + sz1;
    }
    CPSi_rc4_init(arg0 + 0x1E0, *(s8 **) (arg0 + 0x1D8), 0x10);
    CPSi_rc4_init(arg0 + 0xC8, *(s8 **) (arg0 + 0xC0), 0x10);
}
