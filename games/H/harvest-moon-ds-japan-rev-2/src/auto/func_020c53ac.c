#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x48];
} Strm;
void func_020c19cc(Strm *);
void func_020c193c(Strm *, void *);
void func_020c18e8(Strm *);
void func_020c1854(Strm *, s32, s32 *);
void func_020c182c(Strm *, s32, s32);
void func_02142d54(s32 *, s32);
extern u8 data_0217dfdc[];
s32 func_020c53ac(s8 *arg0, s32 arg1) {
    s32 v[2];
    Strm s;
    s32 r;
    s.vt = data_0217dfdc;
    func_020c19cc(&s);
    func_020c193c(&s, arg0 + 4);
    func_020c182c(&s, (arg1 + 1) * 4, 0);
    func_020c1854(&s, 8, v);
    func_02142d54(v, 8);
    r    = v[1] - v[0];
    s.vt = data_0217dfdc;
    func_020c18e8(&s);
    return r;
}
