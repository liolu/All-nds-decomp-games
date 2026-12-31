/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 magic;
    u16 mask;
    u16 width;
    u16 height;
    u8 scale[1];
} Header;

typedef struct {
    u8 active : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 b5 : 1;
} Flags;

typedef struct {
    s32 unk0;
    u8 buf[0x1000];
    Header *header;
    s32 x;
    s32 y;
    s32 unk1010;
    s32 unk1014;
    s32 tx;
    s32 ty;
    s32 oldTx;
    s32 oldTy;
    u8 pad1028[0x1030 - 0x1028];
    s32 id;
    Flags flags;
    s32 Scale(s32 v) { return v * header->scale[id] / 128; }
    void SetX(s32 v) {
        if (flags.b3) x = Scale(v); else x = v;
    }
    void SetY(s32 v) {
        if (flags.b4) y = Scale(v);
        else y = v;
    }
} Obj;

extern "C" void func_02052668(Obj *obj, s32 x, s32 y, s32 a, s32 b) {
    if (obj->flags.b1) {
        obj->oldTx = obj->tx;
        obj->SetX(x);
        obj->unk1010 = a;
        obj->tx = obj->x / 8;
    }
    if (obj->flags.b2) {
        obj->oldTy = obj->ty;
        obj->SetY(y);
        obj->unk1014 = b;
        obj->ty = obj->y / 8;
    }
}
