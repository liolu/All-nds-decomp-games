#include "m2c.h"
extern s32 data_0217fb70;
extern u8 *data_021cba20;
typedef struct {
    u8 pad[0x5eb8];
    u16 v;
    u8 pad2[0x16];
} E;
typedef struct {
    s32 *vt;
    u16 v;
} T;
typedef struct {
    s32 x;
    s32 id;
} A;
void func_020a9b28(T *t, A *a) {
    u16 v = ((E *) (data_021cba20 + (a->id - 0x37) * 0x18))->v;
    t->vt = &data_0217fb70;
    t->v  = v;
}
