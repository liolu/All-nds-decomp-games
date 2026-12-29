/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[4];
    u8 state;
} Obj;
typedef struct {
    s32 x;
    u8 unk_04[0xe0];
    u8 timer;
} Ent;
void func_0206fcf8(s32, s32, s32, s32);
f64 _dflt(s32);
void func_020b8310(s32);
extern u8 data_0211bc32[][3];
extern u8 *data_0213ad2c;

void func_02012164(Obj *obj, Ent *ent) {
    if (ent->timer == 0xF) {
        func_0206fcf8(0, 1, 1, 0x100);
    }
    if (ent->timer == 0x19) {
        func_020b8310(data_0211bc32[data_0213ad2c[9]][0]);
    }
    if (ent->timer-- == 0) {
        obj->state = 2;
    }
    {
        f64 x = _dflt(ent->x);
        x += 6553.6;
        ent->x = x;
    }
}
