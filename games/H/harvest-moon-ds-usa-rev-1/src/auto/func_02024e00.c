#include "m2c.h"
typedef struct {
    void *vt;
    u8 pad[72];
} O;
typedef struct {
    s32 a, b, c, d;
} R;
void func_020c8d54(O *);
void func_020c8d64(O *, s32);
void func_020c8ddc(O *);
void func_020c8e80(O *, s32, R *);
s32 func_020ca854(u8);
void func_020ca8b4(u8);
s32 func_020ca934(u8);
void func_020fc4d0(O *, s32, s32, s32);
void func_020fc54c(O *, s32, s32, s32);
void func_020fc578(O *, s32);
void func_021436e0(s32, s32);
void func_02144478(s32, s32, s32);
extern s8 data_0217f4ac[], data_02180fa0[];
extern s32 data_02183c54[];
extern s8 *data_021cba20;
void func_02024e00(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    R r;
    O o;
    s32 t8, t9, t4;
    o.vt = data_0217f4ac;
    func_020c8d54(&o);
    o.vt = data_02180fa0;
    func_020c8d64(&o, data_02183c54[*(u8 *) (data_021cba20 + 0x8e60) - 1]);
    func_020fc578(&o, arg0);
    func_020c8e80(&o, 0x10, &r);
    t8 = r.b - r.a;
    if (t8 != 0) {
        t9 = func_020ca854(arg4) + (arg3 << 5);
        t4 = func_020ca934(arg4) + (arg3 << 5);
        func_020fc54c(&o, r.a, t8, t9);
        func_02144478(t9, t4, t8);
        func_020ca8b4(arg4);
    }
    t4 = r.c - r.b;
    if (t4 != 0) {
        if (arg0 < 0x19) {
            func_020fc4d0(&o, r.b, t4, arg1);
        } else {
            func_020fc54c(&o, r.b, t4, arg1);
            func_021436e0(arg1, t4);
        }
    }
    t4 = r.d - r.c;
    if (t4 != 0) {
        func_020fc4d0(&o, r.c, t4, arg2);
    }
    o.vt = data_0217f4ac;
    func_020c8ddc(&o);
}
