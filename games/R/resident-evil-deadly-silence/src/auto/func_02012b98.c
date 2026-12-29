/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[5];
    u8 state;
} Obj;
typedef void (*Handler)(Obj *, void *);
extern Handler data_0211bc10[];

void func_02012b98(Obj *obj, void *ent) {
    data_0211bc10[obj->state](obj, ent);
}
