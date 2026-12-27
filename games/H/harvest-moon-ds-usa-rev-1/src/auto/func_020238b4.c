#include "m2c.h"

typedef struct {
    void *vt;
    u8 pad[0x14];
    s32 owner;
} Obj_02022f64;

void func_02006a9c(Obj_02022f64 *o);
void func_02006ac8(Obj_02022f64 *o, s32 a);
void func_02006af0(Obj_02022f64 *o, s32 a);
extern s32 data_0217f694;

void func_020238b4(s32 a0, s32 a1, s32 a2) {
    Obj_02022f64 o;
    func_02006ac8(&o, a2);
    o.vt    = &data_0217f694;
    o.owner = a0;
    func_02006af0(&o, a1);
    func_02006a9c(&o);
}
