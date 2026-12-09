/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct AnaReq {
    s32 mode;
    s32 pal;
    s32 attr;
} AnaReq;

typedef struct TexInfo {
    u8 unk_0[4];
    u16 tex;
    u16 pltt;
    u8 unk_8[8];
    u32 *plttAddr;
} TexInfo;

typedef struct Model {
    u32 type : 2;
    u32 attr : 10;
    u32 rest : 20;
    u8 unk_4[4];
    u32 texAddr;
    u8 unk_c[8];
    TexInfo *info;
    struct Model *next;
} Model;

typedef struct Cur {
    u32 unk_0;
    TexInfo *info;
} Cur;

typedef struct World {
    u8 unk_0[0x2D0];
    Model *models;
} World;

void *ReadAnaFile(s32, AnaReq *, s32 *);
void VBlankIntrWaitInGame(void);
void func_0200efec(void);
void func_0200c994(void);
void func_0200c830(const void *, u32, u32);
void func_0200c7c0(void);
void func_0200c778(void);
void func_0200c704(const void *, u32, u32);
void func_0200c6ac(void);
void func_0200f8d4(u32, s32, void *);

extern World *data_ov000_0204d468;
extern Cur data_ov003_020aa920;

void RestoreModelTextureAndPalette(void) {
    s32 sz;
    AnaReq req;
    Model *m;
    void *buf;

    m = data_ov000_0204d468->models;
    if (m == NULL) {
        return;
    }
    do {
        data_ov003_020aa920.info = m->info;
        switch (m->type) {
            case 1:
                req.mode = 2;
                break;
            case 0:
            default:
                req.mode = 1;
                break;
        }
        if (data_ov003_020aa920.info->tex != 0) {
            req.pal  = 0;
            req.attr = m->attr;
            buf      = ReadAnaFile(3, &req, &sz);
            VBlankIntrWaitInGame();
            func_0200efec();
            func_0200c994();
            func_0200c830(buf, m->texAddr, sz);
            func_0200c7c0();
            if (buf != NULL) {
                func_0200f8d4(0, -1, buf);
            }
        }
        if (data_ov003_020aa920.info->pltt != 0) {
            req.pal  = 1;
            req.attr = m->attr;
            buf      = ReadAnaFile(3, &req, &sz);
            VBlankIntrWaitInGame();
            func_0200efec();
            func_0200c778();
            func_0200c704(buf, *data_ov003_020aa920.info->plttAddr, sz);
            func_0200c6ac();
            if (buf != NULL) {
                func_0200f8d4(0, -1, buf);
            }
        }
        m = m->next;
    } while (m != NULL);
}
