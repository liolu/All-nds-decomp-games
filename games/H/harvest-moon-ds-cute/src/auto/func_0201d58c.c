#include "m2c.h"

typedef struct {
    void *vt;
    u8 pad[0x14];
    s32 owner;
} Obj_02022f64;

void func_02006eb4(Obj_02022f64 *o);
void func_02006ee0(Obj_02022f64 *o, s32 a);
void func_02006f08(Obj_02022f64 *o, s32 a);
extern s32 data_02169cac;

void func_0201d58c(s32 a0, s32 a1, s32 a2) {
    Obj_02022f64 o;
    func_02006ee0(&o, a2);
    o.vt    = &data_02169cac;
    o.owner = a0;
    func_02006f08(&o, a1);
    func_02006eb4(&o);
}
