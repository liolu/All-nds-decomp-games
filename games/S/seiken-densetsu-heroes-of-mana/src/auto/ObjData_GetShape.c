#include "m2c.h"

typedef struct {
    u8 pad[8];
    s32 a;
    s32 *arr;
} Ov004Obj;

s32 ObjData_GetShape(Ov004Obj *o, s32 i) {
    return o->a + o->arr[i];
}
