/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    int dir;
    int file;
    int no;
    int sub;
} AnaReq;

extern MessageSystem *gMessage;
extern DisplayWork *gDisplay;

void FaceReleaseInMessage(int side, int idx);
void *ReadAnaFile(int kind, AnaReq *req, int *size);
u32 SearchCanUseObjPalNo(u16 n, u16 idx);
void SetObjPaletteData(void *src, int ofs, int size, int flag);
FaceIcon *SetStatusIcon(int no, int anim, int x, int y, int pal, int pri, int cnt, void *com, void *ana, int idx);

void FaceSetInMessage(int face, int side, int idx) {
    AnaReq req;
    s32 ofs;
    int pal;
    u16 i;
    int busy;
    int size;
    FaceIcon *obj;

    if (gBattle == NULL) {
        return;
    }
    if (side > 1) {
        side = 1;
    }
    if (gMessage->windows[idx].faces[side].active && face == gMessage->windows[idx].faces[side].faceNo) {
        gMessage->windows[idx].faces[side].show = 0;
        return;
    }
    busy           = gMessage->busy;
    gMessage->busy = 0;
    FaceReleaseInMessage(side, idx);
    gMessage->busy                                  = busy;
    ofs                                             = side * sizeof(MessageFace);
    gMessage->windows[idx].faces[side].faceNo       = face;
    gMessage->windows[idx].faces[side].active       = 1;
    gMessage->cursorColumn                          = 0;
    req.dir                                         = 6;
    req.file                                        = 0;
    req.no                                          = 0;
    req.sub                                         = face;
    gMessage->windows[idx].faces[side].charData     = ReadAnaFile(4, &req, &size);
    req.dir                                         = 6;
    req.file                                        = 0;
    req.no                                          = 1;
    req.sub                                         = face;
    gMessage->windows[idx].faces[side].paletteData  = ReadAnaFile(4, &req, &size);
    gMessage->windows[idx].faces[side].paletteCount = size / 32;
    pal = SearchCanUseObjPalNo(gMessage->windows[idx].faces[side].paletteCount, idx);
    for (i = 0; i < gMessage->windows[idx].faces[side].paletteCount; i++) {
        gDisplay->unk_4B0[idx].objPal |= 1 << (pal + i);
    }
    SetObjPaletteData(((MessageFace *) ((u8 *) gMessage->windows[idx].faces + ofs))->paletteData, pal * 32,
                      ((MessageWindow *) ((u8 *) gMessage->windows + (s32) idx * 0xD0 + ofs))->faces[0].paletteCount * 32, 0);
    obj = SetStatusIcon(0xFFB0, 0, -0x20 - side * 0x1A0, 0x60, pal, 1, 0, &gBattle->icons,
                        ((MessageFace *) ((u8 *) gMessage->windows[idx].faces + ofs))->charData, idx);
    ((MessageFace *) ((u8 *) gMessage->windows[idx].faces + ofs))->icon    = obj;
    ((MessageFace *) ((u8 *) gMessage->windows[idx].faces + ofs))->palette = pal;
    ((MessageFace *) ((u8 *) gMessage->windows[idx].faces + ofs))->show    = 1;
    obj->unk_C_21                                                          = 0;
    obj->side                                                              = side;
    obj->paletteCounts[idx] = ((MessageFace *) ((u8 *) gMessage->windows[idx].faces + ofs))->paletteCount;
    obj->unk_3E_7           = 1;
}
