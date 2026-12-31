/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Vec { s32 x, y, z; };
typedef struct { u8 pad[0x3C0]; s32 scale; } Ent;
extern "C" {
void func_0205881c(Ent *, Vec *);
s32 func_02009348(s32, s32);
void func_02058f74(Ent *, s32, s32);
s32 func_0207c944(void *, s32);
Ent *func_0207c6dc(void *, s32);
extern void *data_021c0648[];
extern Ent *data_021c1500[];
}
static inline s32 FxMul(s32 a, s64 b) { return (s32) ((a * b + 0x800) >> 12); }
struct Self { u8 pad[0xA0]; s32 far_; s32 near_; s32 ratio;
 void Scale(const Vec &v, s32 min, s32 &out) {
    s32 r;
    if (near_ >= (v.y >> 12)) { r = min; } else if ((v.y >> 12) >= far_) { r = 0x1000; } else {
    r = func_02009348(v.y - (near_ << 12), (far_ - near_) << 12); r = min + FxMul(0x1000 - min, r); }
    out = r;
 }
};
extern "C" void func_02055818(Self *self) {
    Vec pos;
    s32 s;
    s32 min;
    Vec p;
    if (data_021c1500[2] == 0) { return; }
    func_0205881c(data_021c1500[2], &pos);
    min = 0x1000 / self->ratio;
    self->Scale(pos, min, s);
    func_02058f74(data_021c1500[2], s, s);
    data_021c1500[2]->scale = s;
    void *mgr = data_021c0648[0x69];
    for (s32 i = 0; i < 4; i++) {
        s32 idx = func_0207c944(mgr, i);
        if (idx != -1) {
            Ent *ent = func_0207c6dc(mgr, idx);
            if (ent != 0) {
                func_0205881c(ent, &p);
                
                self->Scale(p, min, s);
                func_02058f74(ent, s, s);
                ent->scale = s;
            }
        }
    }
}
