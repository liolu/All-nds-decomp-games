/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct C {
    u8 pad[0x10];
    u32 lo;
    u32 hi;
    u8 buf[0x40];
} C;
void func_02011008(void *, void *, u32);
void func_ov123_0207384c(C *, void *);
void func_ov123_02073740(C *c, u8 *data, u32 len) {
    u32 i;
    u32 idx;
    u32 old;
    old   = c->lo;
    idx   = (old >> 3) & 0x3f;
    c->lo = old + (len << 3);
    if (c->lo < (len << 3)) {
        c->hi++;
    }
    c->hi += len >> 29;
    i = 64 - idx;
    if (len >= i) {
        func_02011008(data, c->buf + idx, i);
        idx = 0;
        func_ov123_0207384c(c, c->buf);
        for (; i + 63 < len; i += 64) {
            func_ov123_0207384c(c, data + i);
        }
    } else {
        i = 0;
    }
    func_02011008(data + i, c->buf + idx, len - i);
}
