#include "m2c.h"
class C {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct Clock {
    void *vt;
};
extern "C" {
extern s8 data_0218aa30[];
extern s8 data_02155b78[], data_02155ea2[], data_02156037[], data_02155d0d[];
s32 func_020c06c8(s32);
s32 func_020e9264(u8 *self) {
    u8 list[8];
    Clock c;
    c.vt  = data_0218aa30;
    s32 n = 0;
    s8 *tbl;
    switch ((((C *) &c)->v2() / 1080000) % 4) {
        case 0:
            tbl = data_02155b78;
            break;
        case 1:
            tbl = data_02155ea2;
            break;
        case 2:
            tbl = data_02156037;
            break;
        case 3:
            tbl = data_02155d0d;
            break;
    }

    for (u8 i = 0; i < 0x2D; i++) {
        s8 v = ((s8(*)[9])(tbl + self[0x84]))[i][0];
        if (v == 0) {
            continue;
        }
        s8 t = *(s8 *) (self + 0x86);
        if (t > 0) {
            if (v > 0 && v <= (self[0x85] + 1) * t) {
                list[n] = i, n = (u8) (n + 1);
            }
        } else if (t < 0 && v < 0) {
            if (v >= (self[0x85] + 1) * t) {
                list[n] = i, n = (u8) (n + 1);
            }
        }
    }
    if (n == 0) {
        return 0x3B;
    }
    if (n - 1 <= 1) {
        return list[0];
    }
    return list[func_020c06c8(n - 1)];
}
}
