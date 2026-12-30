/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u16 v;
    u8 pad[0x1fe];
} Slot;

typedef struct {
    void *vt;
    u16 h4;
    u8 b6;
    u8 b7;
    u16 h8;
    u8 ba;
    u8 bb;
    s32 c;
    Slot a;
    s32 c210;
    Slot b;
    u8 flag;
    s32 w0;
    s32 w1;
    s32 w2;
} Obj;

extern u8 data_ov123_020da138[];

Obj *WifiSetupMessages_Ctor(Obj *p) {
    p->vt   = data_ov123_020da138;
    p->w0   = 0;
    p->w1   = 0;
    p->w2   = 0;
    p->h4   = 0;
    p->b6   = 0;
    p->b7   = 0;
    p->h8   = 0;
    p->ba   = 0;
    p->bb   = 0;
    p->c    = 0;
    p->a.v  = 0;
    p->c210 = 0;
    p->b.v  = 0;
    p->flag = 0;
    return p;
}
