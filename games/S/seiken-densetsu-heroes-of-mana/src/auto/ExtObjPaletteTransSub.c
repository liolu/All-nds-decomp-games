/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Pal {
    void *data;
    u32 dst;
    u32 size : 31;
    u32 own : 1;
    struct Pal *next;
} Pal;
void func_0200bb80(void *, u32, u32);
void func_0200f8d4(s32, s32, void *);

void ExtObjPaletteTransSub(Pal *p) {
    if (p != 0) {
        ExtObjPaletteTransSub(p->next);
        func_0200bb80(p->data, p->dst, p->size);
        if (p->own != 0 && p->data != 0) {
            func_0200f8d4(0, -1, p->data);
            p->data = 0;
        }
        if (p != 0) {
            func_0200f8d4(0, -1, p);
        }
    }
}
