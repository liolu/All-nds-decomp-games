/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_ov123_02075c2c_dummy(void);
s32 decrypt(void *obj, u8 *data, s32 size);
void CPSi_md5_init(void *obj);
void CPSi_md5_calc(void *obj, void *src, s32 size);
void CPSi_md5_result(void *obj, void *dst);
void CPSi_sha1_init(void *obj);
void CPSi_sha1_calc(void *obj, void *src, s32 size);
void CPSi_sha1_result(void *obj, void *dst);
void MI_CpuFill8(void *dst, u8 value, u32 size);
s32 memcmp(void *a, void *b, s32 size);
void add1_be8(void *obj);

s32 make_plaintext(void *self, u8 *pkt) {
    struct {
        u8 a[0x14];
        u8 b[0x30];
    } L;
    s32 n;
    s32 len;
    u8 *obj;

    s32 lo;
    s32 hi;

    n = decrypt(self, pkt + 5, (pkt[3] << 8) + pkt[4]);
    switch (*(u16 *) ((u8 *) self + 0x32)) {
        case 4:
            n -= 0x10;
            pkt[3] = (u8) (n >> 8);
            obj    = (u8 *) self + 0x3FC;
            pkt[4] = (u8) n;
            CPSi_md5_init(obj);
            CPSi_md5_calc(obj, *(void **) ((u8 *) self + 0x1D4), 0x10);
            MI_CpuFill8(L.b, 0x36, 0x30);
            CPSi_md5_calc(obj, L.b, 0x30);
            CPSi_md5_calc(obj, (u8 *) self + 0x2E4, 8);
            CPSi_md5_calc(obj, pkt, 1);
            CPSi_md5_calc(obj, pkt + 3, n + 2);
            CPSi_md5_result(obj, L.a);
            CPSi_md5_init(obj);
            CPSi_md5_calc(obj, *(void **) ((u8 *) self + 0x1D4), 0x10);
            MI_CpuFill8(L.b, 0x5C, 0x30);
            CPSi_md5_calc(obj, L.b, 0x30);
            CPSi_md5_calc(obj, L.a, 0x10);
            CPSi_md5_result(obj, L.a);
            len = 0x10;
            break;
        case 5:
            n -= 0x14;
            pkt[3] = (u8) (n >> 8);
            obj    = (u8 *) self + 0x348;
            pkt[4] = (u8) n;
            CPSi_sha1_init(obj);
            CPSi_sha1_calc(obj, *(void **) ((u8 *) self + 0x1D4), 0x14);
            MI_CpuFill8(L.b, 0x36, 0x28);
            CPSi_sha1_calc(obj, L.b, 0x28);
            CPSi_sha1_calc(obj, (u8 *) self + 0x2E4, 8);
            CPSi_sha1_calc(obj, pkt, 1);
            CPSi_sha1_calc(obj, pkt + 3, n + 2);
            CPSi_sha1_result(obj, L.a);
            CPSi_sha1_init(obj);
            CPSi_sha1_calc(obj, *(void **) ((u8 *) self + 0x1D4), 0x14);
            MI_CpuFill8(L.b, 0x5C, 0x28);
            CPSi_sha1_calc(obj, L.b, 0x28);
            CPSi_sha1_calc(obj, L.a, 0x14);
            CPSi_sha1_result(obj, L.a);
            len = 0x14;
            break;
    }
    if (memcmp(pkt + 5 + n, L.a, len) != 0) {
        *((u8 *) self + 0x455) = 9;
    }
    add1_be8((u8 *) self + 0x2EC);
    return n + 5;
}
