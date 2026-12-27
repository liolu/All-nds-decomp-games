#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[0x48];
} Strm;
void func_020c8d54(Strm *);
void func_020c8da0(Strm *, void *);
void func_020c8ddc(Strm *);
void func_020c8e80(Strm *, s32, s32 *);
void func_020c8e94(Strm *, s32, s32);
void func_021436e0(s32 *, s32);
extern u8 data_0217f4ac[];
s32 func_020cc15c(s8 *arg0, s32 arg1) {
    s32 v[2];
    Strm s;
    s32 r;
    s.vt = data_0217f4ac;
    func_020c8d54(&s);
    func_020c8da0(&s, arg0 + 4);
    func_020c8e94(&s, (arg1 + 1) * 4, 0);
    func_020c8e80(&s, 8, v);
    func_021436e0(v, 8);
    r    = v[1] - v[0];
    s.vt = data_0217f4ac;
    func_020c8ddc(&s);
    return r;
}
