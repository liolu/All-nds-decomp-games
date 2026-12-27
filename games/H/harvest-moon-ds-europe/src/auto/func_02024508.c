#include "m2c.h"

typedef struct {
    void *vt;
    u8 pad[0x14];
    s32 owner;
} Obj_02022f64;

void func_02006b74(Obj_02022f64 *o);
void func_02006ba0(Obj_02022f64 *o, s32 a);
void func_02006bc8(Obj_02022f64 *o, s32 a);
extern s32 data_02174c48;

void func_02024508(s32 a0, s32 a1, s32 a2) {
    Obj_02022f64 o;
    func_02006ba0(&o, a2);
    o.vt    = &data_02174c48;
    o.owner = a0;
    func_02006bc8(&o, a1);
    func_02006b74(&o);
}
