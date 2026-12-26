/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 unk_0[0xC];
    u32 unk_c_0 : 21;
    u32 fc_21 : 1;
    u32 unk_c_22 : 10;
    u8 unk_10[0x24 - 0x10];
    u16 num[13];
    u8 unk_3e_0 : 1;
    u8 side : 1;
    u8 unk_3e_2 : 5;
    u8 f3e_7 : 1;
} ComObj;

typedef struct {
    u32 active : 1;
    u32 show : 1;
    u32 face : 8;
    u32 pal : 8;
    u32 palNum : 2;
    u32 unk_20 : 12;
    void *ana;
    void *pltt;
    ComObj *obj;
    u32 unk_10;
} Face;

typedef struct {
    u8 unk_0[0x8C];
    Face face[2];
    u8 unk_b4[0xD0 - 0xB4];
} Win;

typedef struct {
    Win win[2];
    u8 unk_1a0[0x338 - 0x1A0];
    u16 unk_338_0 : 2;
    u16 busy : 1;
    u16 unk_338_3 : 13;
    u8 unk_33a[0x344 - 0x33A];
    u16 h344;
} Sys;

typedef struct {
    u8 unk_0[0x78C];
    int com[4];
} Game;

typedef struct {
    u8 unk_0[0x152];
    u16 objPal;
    u8 unk_154[0x4B0 - 0x154];
} StateRec;

typedef struct {
    u8 unk_0[0x4B0];
    StateRec rec[2];
} StateAll;

typedef struct {
    int dir;
    int file;
    int no;
    int sub;
} AnaReq;

extern Sys *data_ov000_02051550;
extern Game *data_ov000_02051548;
extern StateAll *data_ov000_0205154c;

void FaceReleaseInMessage(int side, int idx);
void *ReadAnaFile(int kind, AnaReq *req, int *size);
u32 SearchCanUseObjPalNo(u16 n, u16 idx);
void SetObjPaletteData(void *src, int ofs, int size, int flag);
ComObj *SetStatusIcon(int no, int anim, int x, int y, int pal, int pri, int cnt, void *com, void *ana, int idx);

void FaceSetInMessage(int face, int side, int idx) {
    AnaReq req;
    s32 ofs;
    int pal;
    u16 i;
    int busy;
    int size;
    ComObj *obj;

    if (data_ov000_02051548 == NULL) {
        return;
    }
    if (side > 1) {
        side = 1;
    }
    if (data_ov000_02051550->win[idx].face[side].active && face == data_ov000_02051550->win[idx].face[side].face) {
        data_ov000_02051550->win[idx].face[side].show = 0;
        return;
    }
    busy                      = data_ov000_02051550->busy;
    data_ov000_02051550->busy = 0;
    FaceReleaseInMessage(side, idx);
    data_ov000_02051550->busy                       = busy;
    ofs                                             = side * sizeof(Face);
    data_ov000_02051550->win[idx].face[side].face   = face;
    data_ov000_02051550->win[idx].face[side].active = 1;
    data_ov000_02051550->h344                       = 0;
    req.dir                                         = 6;
    req.file                                        = 0;
    req.no                                          = 0;
    req.sub                                         = face;
    data_ov000_02051550->win[idx].face[side].ana    = ReadAnaFile(4, &req, &size);
    req.dir                                         = 6;
    req.file                                        = 0;
    req.no                                          = 1;
    req.sub                                         = face;
    data_ov000_02051550->win[idx].face[side].pltt   = ReadAnaFile(4, &req, &size);
    data_ov000_02051550->win[idx].face[side].palNum = size / 32;
    pal = SearchCanUseObjPalNo(data_ov000_02051550->win[idx].face[side].palNum, idx);
    for (i = 0; i < data_ov000_02051550->win[idx].face[side].palNum; i++) {
        data_ov000_0205154c->rec[idx].objPal |= 1 << (pal + i);
    }
    SetObjPaletteData(((Face *) ((u8 *) data_ov000_02051550->win[idx].face + ofs))->pltt, pal * 32,
                      ((Win *) ((u8 *) data_ov000_02051550->win + (s32) idx * 0xD0 + ofs))->face[0].palNum * 32, 0);
    obj = SetStatusIcon(0xFFB0, 0, -0x20 - side * 0x1A0, 0x60, pal, 1, 0, data_ov000_02051548->com,
                        ((Face *) ((u8 *) data_ov000_02051550->win[idx].face + ofs))->ana, idx);
    ((Face *) ((u8 *) data_ov000_02051550->win[idx].face + ofs))->obj  = obj;
    ((Face *) ((u8 *) data_ov000_02051550->win[idx].face + ofs))->pal  = pal;
    ((Face *) ((u8 *) data_ov000_02051550->win[idx].face + ofs))->show = 1;
    obj->fc_21                                                         = 0;
    obj->side                                                          = side;
    obj->num[idx] = ((Face *) ((u8 *) data_ov000_02051550->win[idx].face + ofs))->palNum;
    obj->f3e_7    = 1;
}
