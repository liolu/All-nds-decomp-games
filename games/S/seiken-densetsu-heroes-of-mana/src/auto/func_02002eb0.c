#include "m2c.h"
extern u8 data_02038540;
u32 *func_0200f948(u32, s32, s32);
void func_02010910(void);
s32 func_02014248(void *, s32, s32);
void func_020142b4(void *, void *, s32);
void func_0200f8d4(u32, s32, void *);
u32 func_02002eb0(s32 n, u32 *p, s32 *out) {
    s32 cnt, i;
    u32 *buf;
    u32 off;
    buf = func_0200f948(0, -1, 0x10);
    if (func_02014248(&data_02038540, (*p++) * 4 + 4, 0) == 0) {
        func_02010910();
    }
    func_020142b4(&data_02038540, buf, 8);
    *out = buf[1] - buf[0];
    cnt  = n - 1;
    off  = buf[0];
    i    = 0;
    if (cnt > 0) {
        do {
            if (func_02014248(&data_02038540, off, 0) == 0) {
                func_02010910();
            }
            func_020142b4(&data_02038540, buf, 4);
            if (buf[0] <= *p) {
                *p = 0;
            }
            if (func_02014248(&data_02038540, off + ((*p++) * 4 + 4), 0) == 0) {
                func_02010910();
            }
            func_020142b4(&data_02038540, buf, 8);
            *out = buf[1] - buf[0];
            i++;
            off = buf[0];
        } while (i < cnt);
    }
    if (buf != 0) {
        func_0200f8d4(0, -1, buf);
    }
    return off;
}
