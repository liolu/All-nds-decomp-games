/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
typedef struct Dat3 {
    u8 pad_00[0x18];
    s32 f18;
} Dat3;
typedef struct Obj3 {
    u8 pad_00[0x68];
    void *slot[2];
    u8 pad_70[0xB8];
    u8 flag[2];
} Obj3;
extern Dat3 *data_020be12c;
void func_0207b510(void *p, s32 v);
void func_0204e454(void *p);
static inline void SetFlag(Obj3 *s, u32 i, u8 v) {
    s->flag[i] = v;
}
void func_ov003_020bea10(Obj3 *self) {

    for (int i = 0; i < 2; i++) {
        if (self->flag[i] != 0) {
            func_0207b510(&data_020be12c->f18, self->flag[i]);
            SetFlag(self, i, 0);
            func_0204e454(self->slot[i]);
            self->slot[i] = 0;
        }
    }
}
}
