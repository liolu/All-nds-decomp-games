/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct PBits {
    u32 lo : 4;
    u32 mid : 5;
    u32 c : 3;
    u32 fl : 1;
    u32 x : 11;
    u32 top : 8;
} PBits;

typedef struct Pos {
    s8 x;
    s8 y;
    u8 b2;
    u8 b3;
    PBits w4;
} Pos;

typedef struct Ent {
    u32 w0x : 31;
    u32 f31 : 1;
    u32 lo : 4;
    u32 w4x : 28;
    u32 w8a : 13;
    u32 f13 : 1;
    u32 w8b : 9;
    u32 f23 : 1;
    u32 w8c : 8;
    u8 padc[4];
    u16 h10;
    u16 h12;
    u16 h14;
    u8 pad16[4];
    s8 x1a;
    s8 y1b;
    u8 pad1c[0xC];
    u8 b28 : 3;
    u8 b28x : 5;
    u8 pad29[0xB];
} Ent;

typedef struct D {
    u8 pad0[0x24];
    Ent *ents;
} D;

typedef struct Mdl {
    u8 pad0[8];
    u32 a : 4;
    u32 f : 9;
    u32 rest : 19;
} Mdl;

typedef struct Obj {
    u32 a : 8;
    u32 k : 3;
    u32 b : 3;
    u32 m : 8;
    u32 c : 7;
    u32 f29 : 1;
    u32 f30 : 1;
    u32 f31 : 1;
    u8 pad4[0x2C];
    s16 h30;
    u8 pad32[0xA];
    s32 w3c;
    u8 pad40[0x60];
    void *pa0;
    void *pa4;
    u16 ha8x : 14;
    u16 ha8 : 2;
    u8 baa : 7;
    u8 baax : 1;
    u8 padab;
    void *pac;
    u8 padb0[0x38];
    Mdl *pe8;
    u8 padec[0x24];
} Obj;

typedef struct Fly {
    u32 a : 3;
    u32 b : 8;
    u32 c : 1;
    u32 rest : 20;
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Fly;

extern D *data_02038538;
extern Obj data_ov003_020acb90[];

void *OS_AllocFromHeap(s32, s32, s32);
void MIi_CpuClear16(s32, void *, s32);
void SetUpOneMapObjByFirstPos(s32, Obj *, Pos *, s32, s32, s32);
s32 SetUpOneFlyShip(s32, Obj *, Fly *, s32);
void *SetHikusenMdl(s32);
void *SetHikusenChainMdl(void);
void *SetHikusenAnchorMdl(s32);
s32 CheckHookUnderShip(Obj *);
s32 searchUnitNumberInKuni(s32);
s32 SetUpOneObjByFirstPos(s32, Obj *, Pos *, s32);
void changeAnimationObj(Obj *, s32, s32);
void OS_FreeToHeap(s32, s32, void *);

void setOneAooByUD_ST(s32 a, s32 b) {
    Ent *ent;
    Obj *obj;
    Pos *pos;
    Fly fs;

    ent = &data_02038538->ents[b];
    obj = &data_ov003_020acb90[a];
    pos = OS_AllocFromHeap(0, -1, 8);
    MIi_CpuClear16(0, pos, 8);
    pos->x      = ent->x1a;
    pos->y      = ent->y1b;
    pos->b2     = 0;
    pos->b3     = 0;
    pos->w4.lo  = ent->lo;
    pos->w4.c   = ent->b28;
    pos->w4.top = 0;
    pos->w4.fl  = 1;
    if (ent->lo >= 4) {
        pos->b2 = ent->h10;
        SetUpOneMapObjByFirstPos(a, obj, pos, pos->w4.lo + 2, b, ent->h14);
    } else if (ent->f31) {
        fs.a = ent->b28;
        fs.b = 0;
        fs.z = 0;
        fs.w = 0;
        fs.x = (ent->x1a << 14) - 0x4E000;
        fs.y = (ent->y1b << 14) - 0x4E000;
        fs.c = pos->w4.fl;
        if (!ent->f23 || ent->f13) {
            if (SetUpOneFlyShip(a, obj, &fs, pos->w4.lo) == 1) {
                obj->pac = SetHikusenMdl(obj->pe8->f);
                obj->pa0 = SetHikusenChainMdl();
                obj->pa4 = SetHikusenAnchorMdl(0);
                if (CheckHookUnderShip(obj) == 1 && obj->ha8 != 2) {
                    obj->baa = 0x5A;
                }
            }
        }
    } else {
        pos->w4.mid = searchUnitNumberInKuni(b);
        if (pos->w4.mid < 0xFFF0) {
            if (SetUpOneObjByFirstPos(a, obj, pos, 1) == 1 && ent->f23) {
                obj->k &= 6;
                obj->m   = 7;
                obj->h30 = -1;
                obj->w3c = 0;
                obj->f29 = 0;
                obj->f30 = 1;
                changeAnimationObj(obj, 9, obj->k);
                obj->f31 = 1;
            }
        }
    }
    if (pos != NULL) {
        OS_FreeToHeap(0, -1, pos);
    }
}
