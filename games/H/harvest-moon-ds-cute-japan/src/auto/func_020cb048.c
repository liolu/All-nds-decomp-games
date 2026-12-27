#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x48];
} Strm;
void func_020c7640(Strm *);
void func_020c75b0(Strm *, void *);
void func_020c755c(Strm *);
void func_020c74c8(Strm *, s32, s32 *);
void func_020c74a0(Strm *, s32, s32);
void func_0214c7ec(s32 *, s32);
extern u8 data_02189a24[];
s32 func_020cb048(s8 *arg0, s32 arg1) {
    s32 v[2];
    Strm s;
    s32 r;
    s.vt = data_02189a24;
    func_020c7640(&s);
    func_020c75b0(&s, arg0 + 4);
    func_020c74a0(&s, (arg1 + 1) * 4, 0);
    func_020c74c8(&s, 8, v);
    func_0214c7ec(v, 8);
    r    = v[1] - v[0];
    s.vt = data_02189a24;
    func_020c755c(&s);
    return r;
}
