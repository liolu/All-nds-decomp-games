/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 *name;
    s32 data;
    s32 extra;
} Ent;
typedef struct {
    u8 pad0[8];
    u32 count;
    s32 pad1;
    Ent *ent;
} Arc;
typedef struct {
    u8 pad0[0x18];
    Arc *arc;
    void *tex;
} Src;
typedef struct {
    u8 pad0[0x70];
    s32 a[3];
    s32 b[2];
    s32 c[3][4];
    s32 d[2][4];
} S;
extern char data_ov002_020f4430[];
extern char data_ov002_020f4440[];
void func_0200f42c(char *, s32, char *, s32);
s32 func_02013a64(char *, u8 *);
s32 func_020530dc(void *, char *, s32, s32);
static inline Ent *Find(Arc *a, char *name) {
    u32 n;
    Ent *base;
    Ent *p;
    u32 i;
    i = 0;
    n = a->count;
    if (i < n) {
        base = a->ent;
        p    = base;
        do {
            if (func_02013a64(name, p->name + 0x10) == 0) {
                return &base[i];
            }
            p++;
        } while (++i < n);
    }
    return 0;
}
static inline s32 Lookup(Arc *a, char *name) {
    Ent *e = Find(a, name);
    return e == 0 ? 0 : e->data;
}
void func_ov002_020ed7ac(S *s, Src *src) {
    char buf[0x100];
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i < 3; i++) {
        func_0200f42c(buf, 0x100, data_ov002_020f4430, i + 1);
        s->a[i] = Lookup(src->arc, buf);
        if (s->a[i] != 0) {
            for (j = 0; j < 6; j++) {
                s->c[i][j] = func_020530dc(src->tex, buf, 2, j);
            }
        }
    }
    for (k = 0; k < 2; k++) {
        func_0200f42c(buf, 0x100, data_ov002_020f4440, k + 1);
        s->b[k] = Lookup(src->arc, buf);
        if (s->b[k] != 0) {
            for (j = 0; j < 6; j++) {
                s->d[k][j] = func_020530dc(src->tex, buf, 2, j);
            }
        }
    }
}
