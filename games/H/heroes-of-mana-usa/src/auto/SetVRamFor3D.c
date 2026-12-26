/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} AnaReq;
typedef struct {
    s32 f0;
    s32 tex;
    s32 texArea;
    s32 pal;
    s32 palCnt;
    s32 *p14;
} TexObj;
typedef struct {
    s32 pad[2];
    s32 x8;
} Sub1;
typedef struct {
    u8 pad0[4];
    u16 hasTex;
    u16 hasPal;
    u8 pad8[4];
    Sub1 *sub;
    s32 **palp;
} Cfg;
typedef struct {
    s32 pad;
    Cfg *cfg;
} Glob;

extern Glob data_ov003_020aea80;

M2C_UNK DC_FlushAll(void);
M2C_UNK GX_BeginLoadTex(void);
M2C_UNK GX_BeginLoadTexPltt(void);
M2C_UNK GX_EndLoadTex(void);
M2C_UNK GX_EndLoadTexPltt(void);
M2C_UNK GX_LoadTex(void *, s32, s32);
M2C_UNK GX_LoadTexPltt(void *, s32, s32);
s32 GetTexArea(s32);
M2C_UNK OS_FreeToHeap(s32, s32, void *);
void *ReadAnaFile(s32, AnaReq *, s32 *);
s32 SearchTexPalMap(s32);
M2C_UNK VBlankIntrWaitInGame(void);

typedef struct {
    u32 type : 2;
    u32 id : 10;
    u32 rest : 20;
    s32 tex;
    s32 texArea;
    s32 pal;
    s32 palCnt;
    Cfg *cfg;
} Obj;

void SetVRamFor3D(Obj *o) {
    s32 size;
    AnaReq req;
    void *buf;
    u32 t;
    data_ov003_020aea80.cfg = o->cfg;
    t                       = o->type;
    switch (t) {
        case 1:
            req.a = 2;
            break;
        case 0:
        default:
            req.a = 1;
            break;
    }
    if (data_ov003_020aea80.cfg->hasTex != 0) {
        req.b = 0;
        req.c = o->id;
        buf   = ReadAnaFile(3, &req, &size);
        VBlankIntrWaitInGame();
        DC_FlushAll();
        GX_BeginLoadTex();
        o->tex     = size;
        o->texArea = GetTexArea(size);
        GX_LoadTex(buf, o->texArea, size);
        GX_EndLoadTex();
        if (buf != 0) {
            OS_FreeToHeap(0, -1, buf);
        }
        data_ov003_020aea80.cfg->sub->x8 = o->texArea;
    }
    if (data_ov003_020aea80.cfg->hasPal != 0) {
        req.b = 1;
        req.c = o->id;
        buf   = ReadAnaFile(3, &req, &size);
        VBlankIntrWaitInGame();
        DC_FlushAll();
        GX_BeginLoadTexPltt();
        *data_ov003_020aea80.cfg->palp = (s32 *) SearchTexPalMap((size + 0x1f) / 32);
        o->pal                         = (s32) *data_ov003_020aea80.cfg->palp;
        o->palCnt                      = (size + 0x1f) / 32;
        GX_LoadTexPltt(buf, (s32) *data_ov003_020aea80.cfg->palp, size);
        GX_EndLoadTexPltt();
        if (buf != 0) {
            OS_FreeToHeap(0, -1, buf);
        }
    }
}
