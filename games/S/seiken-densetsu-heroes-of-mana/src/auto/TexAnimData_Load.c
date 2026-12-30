/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    void *vt;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 f;
} Elem;

typedef struct {
    s32 f0;
    s32 cap;
    s32 count;
    Elem *arr;
} Vec;

void *MSL_ConstructNewArray(s32, s32, s32, void *, void *);
void MSL_DeleteArray(void *, s32, s32, void *);
void DataStream_LoadInto(void *, Elem *);
s32 DataStream_ReadS16(void *);
extern void TexAnimFrame_Construct(void);
extern void TexAnimFrame_Destruct(void);

static inline void Elem_assign(Elem *dd, Elem *ss) {
    dd->a = ss->a;
    dd->b = ss->b;
    dd->c = ss->c;
    dd->d = ss->d;
    dd->e = ss->e;
    dd->f = ss->f;
}

void TexAnimData_Load(Vec *v, void *src) {
    s32 n;
    s32 k;

    n = DataStream_ReadS16(src);
    if (v->cap < n) {
        Elem *s;
        Elem *d;
        s32 cnt;
        s32 i;
        Elem *na;
        s32 newcap = v->cap + (v->cap >> 1);
        if (newcap <= n) {
            newcap = n;
        }
        na  = MSL_ConstructNewArray(newcap, 0x1C, 8, TexAnimFrame_Construct, TexAnimFrame_Destruct);
        cnt = v->count;
        d   = na;
        s   = v->arr;
        for (i = 0; i < cnt; i++) {
            Elem_assign(d++, s++);
        }
        MSL_DeleteArray(v->arr, 0x1C, 8, TexAnimFrame_Destruct);
        v->cap = newcap;
        v->arr = na;
    }
    v->count = n;
    DataStream_ReadS16(src);
    for (k = 0; k < v->count; k++) {
        DataStream_LoadInto(src, &v->arr[k]);
    }
}
