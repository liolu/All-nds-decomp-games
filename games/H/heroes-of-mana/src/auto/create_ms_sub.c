/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void CPSi_sha1_init(void *);
s32 strlen(void *);
void CPSi_sha1_calc(void *, void *, s32);
void CPSi_sha1_result(void *, void *);
void CPSi_md5_init(void *);
void CPSi_md5_calc(void *, void *, s32);
void CPSi_md5_result(void *, void *);

void create_ms_sub(void *out, void *str, u8 *ctx) {
    u8 sp[0x14];
    u8 *h = ctx + 0x348;
    u8 *h2;
    CPSi_sha1_init(h);
    CPSi_sha1_calc(h, str, strlen(str));
    CPSi_sha1_calc(h, ctx, 0x30);
    CPSi_sha1_calc(h, ctx + 0x34, 0x40);
    CPSi_sha1_result(h, sp);
    h2 = ctx + 0x3FC;
    CPSi_md5_init(h2);
    CPSi_md5_calc(h2, ctx, 0x30);
    CPSi_md5_calc(h2, sp, 0x14);
    CPSi_md5_result(h2, out);
}
