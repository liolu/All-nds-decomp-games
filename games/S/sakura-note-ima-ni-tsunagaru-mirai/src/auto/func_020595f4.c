#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
} Pair;

typedef struct {
    u8 pad[0x344];
    Pair value;
} Obj;

void func_020595f4(Obj *obj, Pair value) {
    obj->value.x = value.x;
    obj->value.y = value.y;
}
