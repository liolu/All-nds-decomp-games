/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Ent {
    void *obj;
    u8 val;
    u8 unk_05[3];
} Ent;

typedef struct Slot {
    void *fn;
    u8 unk_04;
    u8 next;
    u8 unk_06[2];
} Slot;

typedef struct Self {
    u8 unk_00[0x2C];
    Ent *ents;
    s32 f30;
    u8 unk_34[4];
    s32 n38;
    s32 idx3C;
    s32 cur40;
    u8 unk_44[0xD4 - 0x44];
    Slot *tab;
} Self;

void func_0204eb20(void *a, s32 b);
void func_02050318(void *a);
void func_0204e454(void *a);
extern void *data_020b8260;
extern void *data_020b8aa0;

void func_02050208(Self *arg0) {
    Ent *e;
    s32 n;
    s32 i;
    u8 *obj;
    Slot *ptr;
    s32 r2;
    u8 t;
    s32 zero;
    void *fn;

    if (data_020b8260 == arg0) {
        func_0204eb20(data_020b8aa0, 0);
    }
    func_02050318(arg0);
    zero        = 0;
    arg0->cur40 = zero;
    n           = arg0->n38;
    e           = arg0->ents;
    arg0->idx3C = zero;
    if (n > arg0->idx3C) {
        do {
            obj = (u8 *) e->obj;
            if (obj != 0) {
                arg0->cur40 = e->val;
                t           = obj[0x14];
                if (t == 0 || (t & 1) == 0) {
                    (*(void (**)(void *, s32))(*(s32 *) obj + 0x30))(obj, arg0->cur40);
                }
            }
            e += 1;
            i           = arg0->idx3C + 1;
            arg0->idx3C = i;
        } while (i < n);
    }
    ptr = arg0->tab;
    if (ptr != 0 && ((u8 *) ptr)[5] != 0) {
        r2 = ((u8 *) ptr)[5];
        do {
            Slot *s = &arg0->tab[r2];
            fn      = s->fn;
            if (fn != 0) {
                (*(void (**)(void *, void *))(*(s32 *) fn))(fn, arg0);
            }
            r2 = s->next;
        } while (r2 != 0);
    }
    arg0->idx3C = -1;
    if (arg0->f30 == 0) {
        func_0204e454(arg0->ents);
    }
    arg0->ents = 0;
}
