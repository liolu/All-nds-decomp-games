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
    u8 v;
    u8 unk_01[7];
} Entry;
typedef struct {
    u8 unk_00[4];
    u16 f4;
    u8 unk_06[3];
    u8 f9;
} Obj;
extern Entry data_0211d029[];
void func_020a04b8(Obj *, u8, u16);

void func_0205590c(Obj *o, u16 v) {
    if (v != o->f4) {
        o->f4 = v;
        func_020a04b8(o, data_0211d029[o->f9].v, v);
    }
}
