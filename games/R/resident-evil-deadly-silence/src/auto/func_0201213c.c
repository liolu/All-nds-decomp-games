/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[5];
    u8 state;
} Obj;
typedef void (*Handler)(Obj *, void *);
extern Handler data_0211bb6c[];

void func_0201213c(Obj *obj, void *ent) {
    data_0211bb6c[obj->state](obj, ent);
}
