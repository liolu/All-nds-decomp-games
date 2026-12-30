/* compiler: 1.2/sp3 */
#include "m2c.h"
extern void qr_build_query_reply(s32, s32, s32, u8 *, s32, u8 *, s32, u8 *);
void qr_process_query(s32 a, s32 b, u8 *p, s32 n) {
    u8 l1;
    u8 l2;
    u8 l3;
    u8 *s1;
    u8 *s2;
    u8 *s3;
    s1 = 0;
    s2 = 0;
    s3 = 0;
    if (n < 3) {
        return;
    }
    l1 = *p++;
    n -= 1;
    if (l1 != 0) {
        if (l1 != 0xff) {
            s1 = p;
            p += l1;
            n -= l1;
        }
    }
    if (n < 2) {
        return;
    }
    l2 = *p++;
    n -= 1;
    if (l2 != 0) {
        if (l2 != 0xff) {
            s2 = p;
            p += l2;
            n -= l2;
        }
    }
    if (n < 1) {
        return;
    }
    l3 = *p;
    n -= 1;
    if (l3 != 0) {
        if (l3 != 0xff) {
            s3 = p + 1;
            n -= l3;
        }
    }
    if (n < 0) {
        return;
    }
    qr_build_query_reply(a, b, l1, s1, l2, s2, l3, s3);
}
