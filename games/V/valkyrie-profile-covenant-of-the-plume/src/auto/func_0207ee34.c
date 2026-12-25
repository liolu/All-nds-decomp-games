/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0207b330();
extern u8 *data_020be12c;

typedef struct {
    u8 pad_00[0x70];
    s32 index;
} Inner;

typedef struct {
    u8 pad_00[0x18];
    Inner *inner;
} Mid;

typedef struct {
    u8 pad_00[0xc];
    Mid *mid;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
    u8 unk_18;
    u8 unk_19;
    u8 pad_1a[6];
    s32 unk_20;
} Obj;

void func_0207ee34(Obj *obj, s16 arg1, s16 arg2, s16 arg3, s32 arg4) {
    s32 set1;
    s32 set2;
    u8 *base;
    s32 idx;

    obj->unk_10 = arg1;
    obj->unk_12 = arg2;
    obj->unk_14 = arg3;
    obj->unk_16 = (s16) arg4;
    base        = data_020be12c;
    idx         = obj->mid->inner->index;
    obj->unk_18 = (u8) * (u32 *) (base + 0x97C + idx * 4);
    set2        = 1;
    set1        = func_0207b330(base + 0x15C + idx * 0x410, arg3, arg4);
    obj->unk_20 = set1;
    obj->unk_19 = set2;
}
