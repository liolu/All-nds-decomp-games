#include "m2c.h"
extern s32 data_0217fb70;
extern u8 *data_021cba20;
typedef struct {
    s32 *vt;
    u16 v;
} T;
void func_020a4560(T *t) {
    u16 v = *(u16 *) (data_021cba20 + 0x6220);
    t->vt = &data_0217fb70;
    t->v  = v;
}
