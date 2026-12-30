/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern "C" void *MSL_OperatorNewArray(s32 size);
extern "C" void MSL_OperatorDeleteArray(void *p);

struct E3 {
    s32 a;
    s32 b;
    s32 c;
};

struct Arr {
    u8 unk_0[0x28];
    s32 cap;
    s32 count;
    E3 *arr;
};

extern "C" void TextureMemory_QueuePaletteLoad(Arr *v, s32 a, s32 b, s32 c) {
    E3 *na;
    s32 need;
    E3 *s;
    E3 *d;
    s32 n;
    s32 i;
    s32 nc;

    need = v->count + 1;
    if (v->cap < need) {
        nc = v->cap + (v->cap >> 1);
        if (nc <= need) {
            nc = need;
        }
        na = (E3 *) MSL_OperatorNewArray(nc * sizeof(E3));
        n  = v->count;
        d  = na;
        s  = v->arr;
        for (i = 0; i < n; i++) {
            *d++ = *s++;
        }
        MSL_OperatorDeleteArray(v->arr);
        v->cap = nc;
        v->arr = na;
    }
    {
        s32 m = v->count++;
        E3 *e = &v->arr[m];
        e->a  = a;
        e->b  = b;
        e->c  = c;
    }
}
