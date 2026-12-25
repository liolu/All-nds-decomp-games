/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern u16 data_020b8258;
typedef struct Slot {
    u8 pad0[0xC4];
    u8 fC4;
} Slot;
typedef struct Mgr2 {
    u8 pad0[0x100];
    s32 f100;
} Mgr2;
typedef struct Mgr {
    u8 pad0[0x20];
    Mgr2 *p20;
} Mgr;
typedef struct Global {
    u8 pad0[0xA60];
    Mgr *pA60;
} Global;
extern Global data_020bcc00;
typedef struct Obj {
    void *vt;
    u8 pad4[0x14 - 4];
    u8 f14;
    u8 pad15[0x18 - 0x15];
    s32 f18;
    s32 state;
    u8 pad20[0x44 - 0x20];
    s32 count;
    s32 timer;
    s32 idx;
} Obj;
void func_ov006_020d3328(Obj *arg0) {
    s32 t;
    s32 cnt;
    s32 st = arg0->state;
    switch (st) {
        case 0:
            t           = arg0->timer - data_020b8258;
            arg0->timer = t;
            if (t > 0) {
                return;
            }
            ((Slot **) ((u8 *) arg0 + 0x20))[arg0->idx]->fC4 = 1;
            cnt                                              = arg0->idx + 1;
            arg0->idx                                        = cnt;
            if (cnt < arg0->count) {
                arg0->timer = 4;
                return;
            }
            arg0->state = arg0->state + 1;
            return;
        case 1:
            if (((Slot **) ((u8 *) arg0 + 0x1C))[arg0->idx]->fC4 != 0) {
                return;
            }
            arg0->timer = 0x30;
            arg0->state = arg0->state + 1;
            return;
        case 2:
            t           = arg0->timer - data_020b8258;
            arg0->timer = t;
            if (t > 0) {
                return;
            }
            arg0->f18                     = 0;
            arg0->f14                     = arg0->f14 | 1;
            data_020bcc00.pA60->p20->f100 = data_020bcc00.pA60->p20->f100 + 1;
            (*(void (**)(void *, s32))((u8 *) *(void **) arg0 + 0x1C))(arg0, 0);
            return;
    }
}
