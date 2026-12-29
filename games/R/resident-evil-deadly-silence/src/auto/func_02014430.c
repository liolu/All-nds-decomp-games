/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 from;
    s32 to;
} Range;
typedef struct {
    Range r[4];
} RangeTable;
typedef struct {
    s32 unk0;
    s32 from;
    s32 to;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 player;
} Slide;
typedef struct Obj Obj;
struct Obj {
    s32 unk0;
    void (*update)(Obj *);
    u8 pad8[8];
    u16 unk10;
    u8 pad12;
    u8 unk13;
    u8 unk14;
    u8 kind;
    u8 unk16;
    u8 pad17[2];
    u8 state;
    u8 pad1a[2];
    u16 unk1c;
    u8 pad1e[0x17];
    u8 unk35;
    u8 pad36[2];
    Slide work;
};
typedef struct {
    u16 image;
    u16 unk2;
} Icon;

void func_02014d08(Obj *);
void func_020a04f0(Obj *, u16);
extern Icon data_0211be20[];
extern const RangeTable data_0212c8e0;
extern u8 data_0213ad48[];

void func_02014430(Obj *obj) {
    Slide *work;
    RangeTable ranges = data_0212c8e0;

    obj->state   = 1;
    obj->unk13   = 0;
    obj->unk16   = 0;
    obj->unk1c   = 0;
    obj->unk35   = 0;
    obj->unk10   = 0x600;
    work         = &obj->work;
    work->player = data_0213ad48[3];
    if (obj->kind == 0) {
        func_020a04f0(obj, data_0211be20[work->player].image);
    } else {
        func_020a04f0(obj, 0x1BF);
    }
    work->unk0  = 0;
    work->from  = ranges.r[obj->kind].from;
    work->to    = ranges.r[obj->kind].to;
    work->unkC  = 0;
    work->unk10 = 0;
    work->unk14 = 0x300;
    func_02014d08(obj);
    obj->update = func_02014d08;
}
