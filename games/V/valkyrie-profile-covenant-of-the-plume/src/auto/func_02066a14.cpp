/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern const u16 data_020b8258;
struct Ent {
    s32 pos;
    s32 limit;
    s32 step;
    u16 out;
    u8 done;
    u8 pad;
};
struct Anim {
    u8 pad[0x1C];
    Ent ents[2];
};
static inline u16 ToSm(s32 v) {
    if (v == 0) {
        return 0;
    }
    if (v > 0) {
        return (v >> 12) | 0x4000;
    }
    return (-v >> 12) | 0x8000;
}
static inline void Upd(Ent *e) {
    if (e->done) {
        return;
    }
    s32 v     = e->pos;
    s32 limit = e->limit;
    if (e->step > 0) {
        v += e->step;
        if (v >= limit) {
            v       = limit;
            e->done = 1;
        }
    } else {
        v += e->step;
        if (v <= limit) {
            v       = limit;
            e->done = 1;
        }
    }
    e->pos = v;
    e->out = ToSm(v);
}
extern "C" void func_02066a14(Anim *self) {
    int n = data_020b8258;
    for (int i = 0; i < n; i++) {
        Ent *e = self->ents;
        for (int j = 0; j < 2; j++, e++) {
            Upd(e);
        }
    }
}
