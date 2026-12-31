/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} Pair;

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0xC4 - 8];
    s32 unkC4;
    s32 unkC8;
    s32 unkCC;
    s32 unkD0;
    s32 unkD4;
    s32 unkD8;
    Pair unkDC;
    u8 padE4[8];
    Pair unkEC;
    u8 padF4[8];
    Pair unkFC;
} Src;

class Obj {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();

    s32 unk4;
    u8 pad8[0x14 - 8];
    u32 flags;
    u8 pad18[4];
    s32 serial;
    s32 id;
    s32 unk24;
    s32 owner;
    u8 pad2C[0x44 - 0x2C];
    s32 unk44;
    s32 unk48;
    u8 pad4C[4];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    u8 buf[0x194 - 0x68];
    s32 kind;
    u8 pad198[0x1A8 - 0x198];
    s32 x;
    s32 y;
    s32 z;
    s32 prevX;
    s32 prevY;
    s32 prevZ;
    u8 pad1C0[0x1E0 - 0x1C0];
    s32 unk1E0;
    u8 pad1E4[0x1FC - 0x1E4];
    s32 unk1FC;
    s32 unk200;
    s32 unk204;
    s32 unk208;
    s32 unk20C;
    s32 unk210;
    s32 unk214;
    s32 unk218;
    s32 unk21C;
    s32 unk220;
    s32 unk224;
    s32 unk228;
    s32 unk22C;
    s32 unk230;
    s32 unk234;
    s32 unk238;
    s32 unk23C;
    s32 unk240;
    s32 unk244;
    s32 unk248;
    s32 unk24C;
    s32 unk250;
    s32 unk254;
    u8 pad258[4];
    s16 unk25C;
    s16 unk25E;
    u8 pad260[0x388 - 0x260];
    s32 handle;
};

extern "C" {
void func_020597cc(Obj *, s32);
s32 func_02058124(Obj *, s32);
void func_02057810(Obj *, s32 *);
s32 func_02057a18(Obj *, s32);
void func_02057188(Obj *);
s32 func_02057ddc(Obj *);
void func_020579ec(Obj *, s32);
void func_0200f468(Src *, void *, s32);
void func_0205951c(Obj *, Pair);
void func_02059570(Obj *, Pair);
void func_020595c4(Obj *, Pair);
void func_020595f4(Obj *, Pair);
extern s32 data_020a1b1c;
extern u32 data_021c162c;

s32 func_020571ec(Obj *obj, Src *src, s32 kind, s32 *owner) {
    if (src->unkC4 != 0) {
        obj->unk24 = src->unk4;
        obj->unk4 = src->unkC4;
        func_020597cc(obj, src->unkC8);
        obj->flags &= ~4;
        obj->kind = kind;
        func_0200f468(src, obj->buf, 0x12C);
        if (obj->kind != 0) {
            obj->unk25C = 0;
        } else {
            obj->unk25C = 2;
        }
        obj->unk25E = 0x2710;
        obj->unk44 = src->unkCC;
        obj->unk48 = src->unkD0;
        obj->unk54 = src->unkD4;
        obj->unk50 = src->unkD8;
        obj->unk54 = 0;
        obj->unk58 = 0;
        obj->unk5C = 0;
        obj->unk60 = 0;
        obj->unk64 = 0;
        obj->v5();
        obj->v6();
        func_0205951c(obj, src->unkEC);
        func_02059570(obj, src->unkFC);
        func_020595c4(obj, src->unkFC);
        func_020595f4(obj, src->unkDC);
        if (func_02058124(obj, 0)) {
            if (owner != 0) {
                func_02057810(obj, owner);
            }
        } else {
            return -1;
        }
        obj->serial = data_020a1b1c;
        data_020a1b1c++;
        obj->owner = owner == 0 ? 0 : *owner;
        if (owner != 0 && *owner != 0) {
            obj->id = *owner;
        } else {
            obj->id = data_021c162c % 9999 + 1;
            data_021c162c++;
        }
        obj->prevX = obj->x;
        obj->prevY = obj->y;
        obj->prevZ = obj->z;
        obj->unk220 = obj->unk228 = obj->unk22C = obj->unk230 = obj->unk224 = obj->unk21C = obj->unk1FC = obj->unk200 = obj->unk204 = obj->unk208 = obj->unk20C = obj->unk210 = obj->unk214 = obj->unk218 = obj->unk1E0 = obj->unk254 = 0;
        obj->unk23C = 0;
        obj->unk234 = obj->unk238 = obj->unk240 = obj->unk244 = 0x1000;
        obj->unk250 = 0;
        obj->unk24C = 0;
        obj->unk248 = 0;
        if (func_02057a18(obj, 0) == 0) {
            func_02057188(obj);
            obj->handle = func_02057ddc(obj);
            func_020579ec(obj, 0);
        }
        return obj->handle;
    }
    return 0;
}
}
