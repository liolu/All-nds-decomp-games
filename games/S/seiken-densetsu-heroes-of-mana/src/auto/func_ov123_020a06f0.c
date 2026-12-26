/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 *buf;
    u8 pad0[8];
    u32 pos;
    u8 pad1[4];
    u32 len;
    u8 pad2[4];
    u8 b1c;
    u8 pad3[7];
    u64 t;
    u32 timeout;
} E;

typedef struct {
    u8 pad[0x600];
    void (*cb600)(u32, u8);
    u8 pad1[4];
    void (*cb608)(u8);
    u8 pad2[4];
    u16 chunk;
} G;

extern G *data_ov123_020dd520;
s32 func_ov123_0209698c(u8 **);
s32 func_ov123_02096940(u8);
E *func_ov123_020a0638(u8);
u64 func_0200fdf8(void);
s32 func_ov123_020969f4(void);
s32 func_ov123_020a061c(u8);
s32 func_ov123_020a01e8(u8);
void func_ov123_020a05d8(u8, u8 *, s32, s32);

void func_ov123_020a06f0(void) {
    u8 *ids;
    s32 n;
    s32 i;
    u8 id;
    E *e;
    u64 now;
    s32 chunk;
    s32 rem;
    u32 len;

    if (data_ov123_020dd520 == NULL) {
        return;
    }
    n = func_ov123_0209698c(&ids);
    i = 0;
    if (n <= 0) {
        return;
    }
    do {
        id = ids[i];
        if (func_ov123_02096940(id) != 0) {
            e = func_ov123_020a0638(id);
            if (data_ov123_020dd520->cb608 != NULL && e->timeout != 0) {
                now = func_0200fdf8();
                if ((u32) (((now - e->t) * 64) / 0x82ea) > e->timeout) {
                    data_ov123_020dd520->cb608(id);
                    e->t = now;
                }
            }
        }
        if (id != func_ov123_020969f4() && func_ov123_020a061c(id) == 1) {
            e     = func_ov123_020a0638(id);
            chunk = data_ov123_020dd520->chunk;
            rem   = e->len - e->pos;
            if (rem <= chunk) {
                chunk = rem;
            }
            if (func_ov123_020a01e8(id) >= chunk) {
                func_ov123_020a05d8(id, e->buf + e->pos, chunk, 1);
                e->pos += chunk;
                len = e->len;
                if (e->pos == len) {
                    e->b1c = 0;
                    e->buf = NULL;
                    e->pos = 0;
                    e->len = 0;
                    if (data_ov123_020dd520->cb600 != NULL) {
                        data_ov123_020dd520->cb600(len, id);
                    }
                }
            }
        }
        i++;
    } while (i < n);
}
