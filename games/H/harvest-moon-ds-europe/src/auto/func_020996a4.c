#include "m2c.h"
extern s32 data_02175280;
extern u8 *data_021c0e20;
typedef struct {
    s32 *vt;
    u16 v;
} T;
void func_020996a4(T *t) {
    u16 v = *(u16 *) (data_021c0e20 + 0x6222);
    t->vt = &data_02175280;
    t->v  = v;
}
