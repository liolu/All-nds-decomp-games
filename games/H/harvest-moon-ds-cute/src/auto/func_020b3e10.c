#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x48];
} Strm;
void func_020b09e4(Strm *);
void func_020b0a30(Strm *, void *);
void func_020b0a6c(Strm *);
void func_020b0b10(Strm *, s32, s32 *);
void func_020b0b24(Strm *, s32, s32);
void func_0212cb88(s32 *, s32);
extern u8 data_02169800[];
s32 func_020b3e10(s8 *arg0, s32 arg1) {
    s32 v[2];
    Strm s;
    s32 r;
    s.vt = data_02169800;
    func_020b09e4(&s);
    func_020b0a30(&s, arg0 + 4);
    func_020b0b24(&s, (arg1 + 1) * 4, 0);
    func_020b0b10(&s, 8, v);
    func_0212cb88(v, 8);
    r    = v[1] - v[0];
    s.vt = data_02169800;
    func_020b0a6c(&s);
    return r;
}
