/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { s32 a, b, c; } V3;
typedef struct { u8 pad0[0x168]; s32 unk168; s32 unk16C; s32 unk170; s32 unk174; } Obj;

void func_ov000_021c5c18(Obj *o, s32 a1, s32 a2, V3 v, u16 a6, u16 a11, u16 a12, u8 a13);

void func_ov000_021c5b8c(Obj *o, s32 a1, s32 a2, V3 v, u16 a6, s32 a7, s32 a8, s32 a9, s32 a10, u16 a11, u16 a12, u8 a13) {
    o->unk168 = a7;
    o->unk16C = a8;
    o->unk170 = a9;
    o->unk174 = a10;
    func_ov000_021c5c18(o, a1, a2, v, a6, a11, a12, a13);
}
