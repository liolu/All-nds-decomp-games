/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_0[0x3108];
    s32 state;
    s32 count;
} Obj;

typedef struct {
    u8 unk_0[0x84];
    void *handle;
} Sys;

void *func_0202f650(void *);
s32 func_0202abf8(s32, s32);
void func_01ffebd8(void *);
s32 func_01fff1e0(void *);
extern Sys data_021c0648;
extern Obj *data_021c1500;

static inline s32 IsDone(void) {
    if (data_021c1500->state == 2) {
        return 1;
    }
    return 0;
}

s32 func_0204be44(s32 arg0) {
    void *h = func_0202f650(data_021c0648.handle);

    switch (func_0202abf8(arg0, 0)) {
    case 1:
        if (data_021c1500->state == 2) {
            data_021c1500->state = 5;
        }
        break;
    case 2:
        {
            Obj *o = data_021c1500;

            if (o->state == 5) {
                o->state = 6;
            }
            o->count = 0;
        }
        while (!IsDone()) {
            func_01ffebd8(data_021c0648.handle);
            if (func_01fff1e0(h) != 0) {
                break;
            }
        }
        break;
    }
    return 1;
}
