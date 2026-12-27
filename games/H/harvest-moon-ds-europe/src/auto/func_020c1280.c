#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x48];
} Strm;
void func_020bde78(Strm *);
void func_020bdec4(Strm *, void *);
void func_020bdf00(Strm *);
void func_020bdfa4(Strm *, s32, s32 *);
void func_020bdfb8(Strm *, s32, s32);
void func_02139098(s32 *, s32);
extern u8 data_02174a7c[];
s32 func_020c1280(s8 *arg0, s32 arg1) {
    s32 v[2];
    Strm s;
    s32 r;
    s.vt = data_02174a7c;
    func_020bde78(&s);
    func_020bdec4(&s, arg0 + 4);
    func_020bdfb8(&s, (arg1 + 1) * 4, 0);
    func_020bdfa4(&s, 8, v);
    func_02139098(v, 8);
    r    = v[1] - v[0];
    s.vt = data_02174a7c;
    func_020bdf00(&s);
    return r;
}
