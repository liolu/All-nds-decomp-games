/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[5];
    u8 state;
} Obj;
typedef struct {
    u8 unk_00[0xe5];
    u8 kind;
} Ent;
typedef void (*Handler)(Obj *, Ent *);
extern Handler data_0211bc60[][3];

void func_02012698(Obj *obj, Ent *ent) {
    data_0211bc60[ent->kind][obj->state](obj, ent);
}
