/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef void (*Cb)(void *, void *, u16);

typedef struct {
    u8 unk_00[0x20];
    Cb cb20;
    Cb cb24;
} Handler;

typedef struct {
    u16 a, b, c;
} Ent;
typedef struct {
    u16 count;
    u8 unk_02[2];
    Ent *entries;
} Table;

typedef struct {
    u8 unk_00[0x30];
    s32 flag30;
    u8 unk_34[4];
    u16 v38;
    u16 v3A;
    u16 v3C;
} Obj;

extern Obj *data_020af2b0;
void func_02026154(void *p);
void func_02026398(Handler *arg0, Table *arg1) {
    Obj *obj;
    u16 i;

    obj = data_020af2b0;
    for (i = 0; i < arg1->count; i++) {
        Ent *en;
        data_020af2b0->flag30 = 1;
        en                    = &arg1->entries[i];
        obj->v38              = en->a;
        obj->v3A              = en->b;
        obj->v3C              = en->c;
        if (arg0->cb20 != 0) {
            arg0->cb20(data_020af2b0, arg1, i);
        }
        if ((data_020af2b0)->flag30 != 0) {
            func_02026154(&obj->v38);
        }
        if (arg0->cb24 != 0) {
            arg0->cb24(data_020af2b0, arg1, i);
        }
    }
}
