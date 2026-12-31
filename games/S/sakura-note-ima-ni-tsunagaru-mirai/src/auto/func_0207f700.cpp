/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { s32 handle; } H; typedef struct { u8 pad0[0x2120]; H h[3]; } Obj;
extern "C" void func_0206ef6c(s32);
static inline void Rel(H *h) { if (h->handle != -1) { func_0206ef6c(h->handle); h->handle = -1; } }
extern "C" void func_0207f700(Obj *self, s32 idx) {
    s32 i;
    if (idx < 0) {
        for (i = 0; i < 3; i++) {
            Rel(&self->h[i]);
        }
    } else {
        Rel(&self->h[idx]);
    }
}
