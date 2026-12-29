/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3];
    u8 unk_03;
} Obj;

typedef struct {
    u8 unk_00[2];
    u8 unk2;
    u8 lowFlags : 6;
    u8 unk3_6 : 1;
    u8 unk3_7 : 1;
    s32 handle;
} Tex;

extern u16 data_0213b014[];
extern u8 data_021404bc;
extern u8 data_0213afec;

Tex *func_02077388(void *, u16);
s32 func_02070088(void *, s32, u16, s32);

static inline u32 GetId(s32 n) {
    return data_0213b014[n];
}

static inline s32 GetId2(s32 n, s32 k) {
    return data_0213b014[n] + k;
}

Tex *func_020771d4(u8 arg0, s16 arg1) {
    Tex *tex;
    u16 id;
    s32 base;

    base = data_0213b014[arg0];
    base += arg1;
    id = (u16) base;

    tex = func_02077388(&data_021404bc, id);

    if (tex->unk2 == 1 || (((Obj *) tex)->unk_03 & 0xC0) == 0x80) {
        if (((Obj *) tex)->unk_03 & 0x80) {
            ((Obj *) tex)->unk_03 |= 0x40;
        }
        tex->handle = func_02070088(&data_0213afec, 1, id, 1);
    }
    return tex;
}
