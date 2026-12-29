/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Slot {
    u8 f0;
    u8 f1;
    u8 active;
    s8 f3;
    void *entity;
    u8 *pc;
    u8 unk_0c[0x28];
    u8 id;
    u8 unk_35[3];
} Slot;
typedef struct Script {
    u8 unk_00[0xC];
    Slot *cur;
    u8 unk_10[0x44];
    u8 **scripts;
    u8 unk_58[0x1C];
    u16 flags;
    u8 unk_76[6];
    Slot slots[8];
} Script;

typedef struct {
    u16 *v[2];
} Tables;
typedef struct {
    u8 unk_00[4];
    u16 f4;
} Obj;
extern Tables data_0212d010;
s32 func_02059b28(Obj *);

s32 func_02059ab0(Obj *o) {
    Tables t = data_0212d010;
    u8 i;
    u16 *list = t.v[func_02059b28(o)];

    for (i = 0; list[i] != 0x7FFF; i++) {
        if (o->f4 == list[i]) {
            return 1;
        }
    }
    return 0;
}
