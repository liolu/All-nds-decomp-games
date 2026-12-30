/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0213b3c0[];
extern u8 data_0213b2b4;

typedef struct {
    u8 unk_00[0xc8];
    void *unk_c8;
} Obj;

typedef struct {
    u32 a;
    u32 b;
} Pair;

void func_02109838(void *);
void func_02109538(void *, Pair);
s32 func_02109344(void *, u32, s32);
void func_021093b0(void *, void *, s32);
void func_021094a0(void *);
void func_01ff9db8(void *, u8 *);

static inline u32 Kind(s32 id) {
    switch (id) {
        case 0x86:
        case 0x8e:
        case 0x96:
        case 0xa4:
        case 0xa6:
        case 0xbc:
            return 0x10;
        default:
            return 0x8;
    }
}

u32 func_02093348(s32 id) {
    u8 sp0[0x44];
    u32 width;
    u32 ret;

    if ((u32) id < 0x100) {
        ret   = Kind(id);
        width = (id - 0x20) << 6;
    } else {
        width = (id - 0x90) << 7;
        ret   = 0x10;
    }
    if (*(u16 *) &data_0213b3c0[8] != id) {
        *(u16 *) &data_0213b3c0[8] = id;
        func_02109838(sp0);
        func_02109538(sp0, *(Pair *) data_0213b3c0);
        func_02109344(sp0, width, 0);
        func_021093b0(sp0, ((Obj *) &data_0213b2b4)->unk_c8, 0x80);
        func_021094a0(sp0);
        func_01ff9db8(((Obj *) &data_0213b2b4)->unk_c8, &data_0213b3c0[0xa]);
    }
    return ret;
}
