/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { s32 x; s32 y; s32 z; } Vec;
typedef struct { s32 w; s32 h; } Size;
typedef struct {
    u32 type;
    u16 angle;
    u16 pad;
    Vec pos;
    Size size;
    s32 ofsX;
    s32 ofsY;
} Shape;
void func_020593c0(void *, u16, s32, Vec *, Vec *);
s32 func_02059878(void *, Size);

void func_0205ab40(void *arg0, Shape *arg1, Vec *arg2) {
    switch (arg1->type) {
    case 0:
        func_020593c0(arg0, arg1->angle, arg1->size.w / 2, &arg1->pos, arg2);
        break;
    case 1:
        func_020593c0(arg0, arg1->angle, func_02059878(arg0, arg1->size) / 2, &arg1->pos, arg2);
        arg2->x -= (arg1->size.w / 2) << 12;
        arg2->y -= (arg1->size.h / 2) << 12;
        break;
    case 2:
    case 3:
        arg2->x = arg1->pos.x;
        arg2->y = arg1->pos.y;
        arg2->z = arg1->pos.z;
        break;
    case 4:
        arg2->x = arg1->pos.x;
        arg2->y = arg1->pos.y;
        arg2->z = arg1->pos.z;
        arg2->x -= (arg1->size.w / 2) << 12;
        arg2->y -= (arg1->size.h / 2) << 12;
        break;
    }
    arg2->x += arg1->ofsX;
    arg2->y += arg1->ofsY;
}
