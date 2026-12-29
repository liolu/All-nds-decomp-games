/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x16];
    u8 unk16;
    u8 unk17;
    u8 unk_18;
    u8 state;
    u8 step;
} Obj;
s32 func_02014580(Obj *, s32);
void func_02090234(s32, s32);

void func_020147b8(Obj *obj) {
    switch (obj->step) {
        case 0:
            func_02090234(obj->unk17, 1);
            obj->step++;
        /* fallthrough */
        case 1:
            if (func_02014580(obj, 1)) {
                obj->step++;
            }
            break;
        case 2:
            func_02014580(obj, 0);
            if (obj->unk16 != 0) {
                obj->step++;
            }
            break;
        case 3:
            if (func_02014580(obj, -1)) {
                obj->step++;
            }
            break;
        default:
            obj->state = 4;
            break;
    }
}
