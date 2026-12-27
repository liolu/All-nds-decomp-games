#include "m2c.h"
typedef struct {
    u32 n;
    u32 pad[2];
    u8 *data;
} L;
s32 func_02147570(void *, u32, void *);
s32 func_02146f18(void *ctx, L *l) {
    u8 *p = l->data;
    u32 i;
    u32 buf[2];
    for (i = 0; i < l->n; i++) {
        buf[1] = p[0] | (p[1] << 8) | (p[2] << 16) | (p[3] << 24);
        if (func_02147570(ctx, buf[1], buf) != 0) {
            return 1;
        }
        p += 4;
    }
    return 0;
}
