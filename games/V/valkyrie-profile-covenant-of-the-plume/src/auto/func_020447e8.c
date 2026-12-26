/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Ring {
    u16 flags;
    s16 id;
    u8 *buf;
    u8 pad_08[8];
    u32 total;
    u8 pad_14[6];
    u16 pos;
    u8 pad_1C[0xC];
    u16 mode;
    s16 last;
    u8 pad_2C[4];
    void (*callback)(s32 id, u8 *start, u32 size);
} Ring;

void func_020072f0(const void *src, void *dst, u32 size);

static inline s16 Mid(s16 a, s16 b) {
    return (a + b) / 2;
}

static inline u32 Pack(s16 lo, s16 hi) {
    return (u16) lo | ((u16) hi << 16);
}

static inline u32 Pack2(s16 hi, s16 lo) {
    return ((u16) hi << 16) | (u16) lo;
}

/* Copies `size` bytes of samples to the ring buffer, with interpolation when the rate of the source is lower. */
s16 *func_020447e8(Ring *self, s16 *src, u32 size) {
    u32 start = self->pos;
    void *out = self->buf + start;
    u16 pos   = start + size;
    int i;
    int n;

    if (pos >= 0x1800) {
        pos -= 0x1800;
    }
    self->flags |= 2;
    self->total += size;
    self->pos = pos;
    self->flags &= ~2;

    if (self->mode != 8) {
        if (self->mode == 5) {
            u32 *dst = out;
            n        = (int) (size >> 1) / 8;
            for (i = 0; i < n; i++) {
                s16 a      = *src++;
                s16 b      = *src++;
                s16 c      = *src++;
                s16 d      = *src++;
                s16 e      = *src++;
                dst[0]     = Pack(Mid(self->last, a), a);
                dst[1]     = Pack(b, Mid(b, c));
                dst[2]     = Pack(c, d);
                dst[3]     = Pack(Mid(d, e), e);
                self->last = e;
                dst += 4;
            }
        } else if (self->mode == 6) {
            s16 *dst = out;
            n        = (int) (size >> 1) / 4;
            for (i = 0; i < n; i++) {
                s16 a      = *src++;
                s16 b      = *src++;
                s16 c      = *src++;
                dst[0]     = a;
                dst[1]     = (a + b * 2) / 3;
                dst[2]     = (c + b * 2) / 3;
                dst[3]     = c;
                self->last = c;
                dst += 4;
            }
        } else if (self->mode == 3) {
            s16 *dst = out;
            n        = (int) (size >> 1) / 8;
            for (i = 0; i < n; i++) {
                s16 a      = *src++;
                s16 b      = *src++;
                s16 c      = *src++;
                s16 p      = (a + b * 2) / 3;
                s16 q      = (c + b * 2) / 3;
                int m      = (self->last + a) / 2;
                dst[0]     = m;
                dst[1]     = a;
                dst[2]     = (a + p) / 2;
                dst[3]     = p;
                dst[4]     = (p + q) / 2;
                dst[5]     = q;
                dst[6]     = (c + q) / 2;
                dst[7]     = c;
                self->last = c;
                dst += 8;
            }
        } else if (self->mode == 4) {
            u32 *dst = out;
            s16 last;
            n    = size >> 2;
            last = self->last;
            while (n > 0) {
                s32 v = *(s32 *) src;
                s32 a = (s16) v;
                s32 b = v >> 16;
                src += 2;
                n -= 2;
                dst[0] = Pack2(a, Mid(last, a));
                last   = b;
                dst[1] = Pack2(last, Mid(last, a));
                dst += 2;
            }
            self->last = last;
        } else if (self->mode == 2) {
            u32 *dst = out;
            s16 last;
            n    = size >> 3;
            last = self->last;
            while (n > 0) {
                s32 v = *(s32 *) src;
                s32 a = (s16) v;
                s32 b;
                s16 m1;
                s16 m2;
                src += 2;
                n -= 2;
                m1     = Mid(last, a);
                b      = v >> 16;
                dst[0] = Pack(Mid(last, m1), m1);
                dst[1] = Pack(Mid(m1, a), a);
                m2     = Mid(a, b);
                dst[2] = Pack(Mid(a, m2), m2);
                dst[3] = Pack(Mid(m2, b), b);
                last   = b;
                dst += 4;
            }
            self->last = last;
        } else if (self->mode == 1) {
            u32 *dst = out;
            s16 last;
            n    = (int) (size >> 1) / 8;
            last = self->last;
            for (i = 0; i < n; i++) {
                s32 v = *(s32 *) src;
                s32 a = (s16) v;
                s32 b = v >> 16;
                s16 m1, m2, m3;
                src += 2;
                m2     = Mid(last, a);
                m1     = Mid(last, m2);
                dst[0] = Pack(Mid(last, m1), m1);
                dst[1] = Pack(Mid(m1, m2), m2);
                m3     = Mid(m2, a);
                dst[2] = Pack(Mid(m2, m3), m3);
                dst[3] = Pack(Mid(m3, a), a);
                m2     = Mid(a, b);
                m1     = Mid(a, m2);
                dst[4] = Pack(Mid(a, m1), m1);
                dst[5] = Pack(Mid(m1, m2), m2);
                m3     = Mid(m2, b);
                dst[6] = Pack(Mid(m2, m3), m3);
                dst[7] = Pack(Mid(m3, b), b);
                last   = b;
                dst += 8;
            }
            self->last = last;
        }
    } else {
        func_020072f0(src, out, size);
        n = size >> 1;
        src += n;
    }

    if (self->callback != NULL) {
        self->callback(self->id, self->buf + start, size);
    }
    return src;
}
