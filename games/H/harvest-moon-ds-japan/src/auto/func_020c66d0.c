#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x48];
} Strm;
void func_020c2ccc(Strm *);
void func_020c2c3c(Strm *, void *);
void func_020c2be8(Strm *);
void func_020c2b54(Strm *, s32, s32 *);
void func_020c2b2c(Strm *, s32, s32);
void func_02144c38(s32 *, s32);
extern u8 data_0217fbdc[];
s32 func_020c66d0(s8 *arg0, s32 arg1) {
    s32 v[2];
    Strm s;
    s32 r;
    s.vt = data_0217fbdc;
    func_020c2ccc(&s);
    func_020c2c3c(&s, arg0 + 4);
    func_020c2b2c(&s, (arg1 + 1) * 4, 0);
    func_020c2b54(&s, 8, v);
    func_02144c38(v, 8);
    r    = v[1] - v[0];
    s.vt = data_0217fbdc;
    func_020c2be8(&s);
    return r;
}
