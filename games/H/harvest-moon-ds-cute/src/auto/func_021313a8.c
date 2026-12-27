#include "m2c.h"
typedef struct {
    s32 pad;
    s16 b;
    s16 pad2;
} E;
typedef struct {
    void (*cb)(s32, s32, s32);
    s32 p4, p8;
    s16 c, e;
    E *t;
    s16 n;
    u8 pad[0x1E];
    u16 s34, s36;
} D;
extern D data_022d27f4;
extern s32 func_0212d350(void);
extern void func_0212d364(s32);
extern s32 func_0212f12c(s32, s32, s32);
void func_021313a8(s32 arg0, s16 arg1, s32 arg2, u16 arg3) {
    u32 i;
    s32 ok;
    s32 h;
    data_022d27f4.t = (E *) arg2;
    data_022d27f4.c = 0;
    data_022d27f4.e = arg1;
    data_022d27f4.n = arg3;
    for (i = 0; i < arg3; i++) {
        data_022d27f4.t[i].b = 0;
    }
    h = func_0212d350();
    if (func_0212f12c(6, (u8) arg1 | 0x02000100, 0) < 0) {
        ok = 0;
    } else if (func_0212f12c(6, arg0 | 0x01010000, 0) < 0) {
        ok = 0;
    } else {
        ok = 1;
    }
    if (!(ok & 0xFF)) {
        func_0212d364(h);
        data_022d27f4.s34 |= 2;
        if (data_022d27f4.cb != 0) {
            data_022d27f4.cb(1, 4, 0);
        }
        return;
    }
    data_022d27f4.s36 |= 2;
    data_022d27f4.s34 &= ~2;
    func_0212d364(h);
}
