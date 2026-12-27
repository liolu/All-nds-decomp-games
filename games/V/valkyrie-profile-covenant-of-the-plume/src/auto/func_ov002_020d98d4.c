/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    void *p;
    u32 a;
    u32 b;
    u32 arr[8];
    u16 id;
    u8 f;
    u8 g;
} Slot;
typedef struct {
    u8 p[0x3c4];
    Slot s[52];
} Self;
extern u8 data_020b8274[];
void func_0204c844(void *, void *, s32, s32);
static inline u16 Find(Self *self, u16 id) {
    s32 i;
    for (i = 0; i < 52; i++) {
        if (id == self->s[i].id) {
            break;
        }
    }
    return i;
}
static inline void Clear(Slot *s) {
    s32 k;
    s->a  = 0;
    s->b  = 0;
    s->id = 0;
    s->f  = 0;
    s->g  = 0;
    for (k = 0; k < 8; k++) {
        s->arr[k] = 0;
    }
}
static inline void Clear0(Slot *s) {
    s->a  = 0;
    s->b  = 0;
    s->id = 0;
    s->f  = 0;
    s->g  = 0;
}
void func_ov002_020d98d4(Self *self, u16 id) {
    s32 k;
    u16 idx = Find(self, id);
    if (idx == 52) {
        return;
    }
    if (self->s[idx].p != 0) {
        func_0204c844(data_020b8274, self->s[idx].p, 0, 0);
    }
    Clear(&self->s[idx]);
}
