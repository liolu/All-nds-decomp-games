#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[72];
} O;
typedef struct {
    s32 a, b, c, d;
} R;
void func_020bde78(O *);
void func_020bde88(O *, s32);
void func_020bdf00(O *);
void func_020bdfa4(O *, s32, R *);
s32 func_020bf978(u8);
void func_020bf9d8(u8);
s32 func_020bfa58(u8);
void func_020f1548(O *, s32, s32, s32);
void func_020f15c4(O *, s32, s32, s32);
void func_020f15f0(O *, s32);
void func_02139098(s32, s32);
void func_02139ea8(s32, s32, s32);
extern s8 data_02174a7c[], data_021766a8[];
extern s32 data_021795dc[];
extern s8 *data_021c0e20;
void func_02025acc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    R r;
    O o;
    s32 t8, t9, t4;
    o.vt = data_02174a7c;
    func_020bde78(&o);
    o.vt = data_021766a8;
    func_020bde88(&o, data_021795dc[*(u8 *) (data_021c0e20 + 0x8e60) - 1]);
    func_020f15f0(&o, arg0);
    func_020bdfa4(&o, 0x10, &r);
    t8 = r.b - r.a;
    if (t8 != 0) {
        t9 = func_020bf978(arg4) + (arg3 << 5);
        t4 = func_020bfa58(arg4) + (arg3 << 5);
        func_020f15c4(&o, r.a, t8, t9);
        func_02139ea8(t9, t4, t8);
        func_020bf9d8(arg4);
    }
    t4 = r.c - r.b;
    if (t4 != 0) {
        if (arg0 < 0x19) {
            func_020f1548(&o, r.b, t4, arg1);
        } else {
            func_020f15c4(&o, r.b, t4, arg1);
            func_02139098(arg1, t4);
        }
    }
    t4 = r.d - r.c;
    if (t4 != 0) {
        func_020f1548(&o, r.c, t4, arg2);
    }
    o.vt = data_02174a7c;
    func_020bdf00(&o);
}
