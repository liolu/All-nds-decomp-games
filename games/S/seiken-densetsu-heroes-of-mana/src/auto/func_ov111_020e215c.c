#include "m2c.h"
typedef struct {
    void *p0;
    u8 pad[0x18];
    s32 f1c;
    s32 f20;
} D;
extern D data_ov111_020eccd8;
s64 _dflt(s32);
s32 func_ov111_020e0e98(s32);
void func_ov111_020e4d50(s32, s64, s64, s64, s32);
void func_ov111_020e215c(void) {
    s32 a, b, c, e;
    s64 x, y, z;
    func_ov111_020e0e98(1);
    a = func_ov111_020e0e98(1);
    b = func_ov111_020e0e98(5);
    c = func_ov111_020e0e98(3);
    x = _dflt(a << 10);
    y = _dflt(b << 10);
    z = _dflt(c << 10);
    func_ov111_020e4d50(6, x, y, z, data_ov111_020eccd8.f1c);
    a = func_ov111_020e0e98(7);
    b = func_ov111_020e0e98(9);
    c = func_ov111_020e0e98(0xB);
    x = _dflt(a);
    y = _dflt(b);
    func_ov111_020e4d50(7, x, y, _dflt(c), data_ov111_020eccd8.f20);
    data_ov111_020eccd8.f1c += 1;
    data_ov111_020eccd8.f20 += 1;
    *(u16 *) ((u8 *) data_ov111_020eccd8.p0 + 0x50C) += 0xD;
}
