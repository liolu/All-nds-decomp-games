/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} T12;

typedef struct {
    u8 kind;
    u8 unk_01[3];
    T12 p4;
    T12 p10;
} Ent;

void *func_0208fe14(void *);
void func_0208fdbc(void *);

void func_0208fe60(void *arg0, void *arg1, void *arg2) {
    Ent *e;

    e = (Ent *) func_0208fe14(arg0);
    if (e != NULL) {
        func_0208fdbc(e);
        if (e->kind == 1) {
            e->p4  = *(T12 *) arg1;
            e->p10 = *(T12 *) arg2;
            return;
        }
        ((Obj *) e)->unk_0c = 0;
        ((Obj *) e)->unk_08 = (s32) ((Obj *) e)->unk_0c;
        ((Obj *) e)->unk_04 = (s32) ((Obj *) e)->unk_08;
        ((Obj *) e)->unk_18 = 0;
        ((Obj *) e)->unk_14 = (s32) ((Obj *) e)->unk_18;
        ((Obj *) e)->unk_10 = (s32) ((Obj *) e)->unk_14;
    }
}
