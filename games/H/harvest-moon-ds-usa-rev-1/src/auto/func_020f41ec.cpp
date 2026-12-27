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
extern s8 data_02195b68[];
extern s8 data_02160650[], data_0216097a[], data_02160b0f[], data_021607e5[];
s32 func_020cb5a4(s32);
s32 func_020f41ec(u8 *self) {
    u8 list[8];
    Clock c;
    c.vt  = data_02195b68;
    s32 n = 0;
    s8 *tbl;
    switch ((((C *) &c)->v2() / 1080000) % 4) {
        case 0:
            tbl = data_02160650;
            break;
        case 1:
            tbl = data_0216097a;
            break;
        case 2:
            tbl = data_02160b0f;
            break;
        case 3:
            tbl = data_021607e5;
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
    return list[func_020cb5a4(n - 1)];
}
}
