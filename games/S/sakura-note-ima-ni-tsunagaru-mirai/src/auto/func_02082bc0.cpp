/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {
void func_02082704(void *);
void func_0208278c(void *, s32, s32);
}

struct Obj {
    u8 pad[0x28];
    Obj() { func_02082704(this); }
    void Set(s32 a, s32 b) { func_0208278c(this, a, b); }
};

extern "C" s32 func_02082bc0(Obj **list, s32 idx, s32 type, s32 arg3, s32 arg4) {
    s32 i;
    Obj *obj;

    if (idx < 0) {
        for (i = 0; i < 3; i++) {
            if (list[i] == 0) {
                idx = i;
            }
        }
    }
    if (idx >= 0 && list[idx] == 0) {
        obj = list[idx] = new Obj;
        if (obj != 0) {
        switch (type) {
        case 0:
        case 1:
            obj->Set(arg3, arg4);
            break;
        case 2:
            obj->Set(arg3, arg4);
            break;
        }
        }
    }

    return idx;
}
