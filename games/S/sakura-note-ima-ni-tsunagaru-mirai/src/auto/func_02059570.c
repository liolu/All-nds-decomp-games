/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
} Pair;

typedef struct {
    u8 pad[0x334];
    Pair value;
} Obj;

void func_02059570(Obj *obj, Pair value) {
    obj->value.x = value.x;
    obj->value.y = value.y;
}
