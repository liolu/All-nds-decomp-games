/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 w0;
    u32 w4;
    u32 pad : 23;
    u32 f : 1;
    u32 rest : 8;
} E8;
typedef struct {
    u32 active : 1;
    u32 pad0 : 2;
    u32 kind : 3;
    u32 pad1 : 26;
    u32 w4;
    u32 pad8 : 23;
    u32 v : 4;
    u32 pad8b : 2;
    u32 sflag : 1;
    u32 pad8c : 2;
    u8 padc[0xdc];
    E8 *e8;
    u8 pade[0x24];
} Unit;
typedef struct {
    u8 pad0[0x10];
    u32 pad10 : 18;
    u32 idx : 8;
    u32 pad10b : 6;
    u32 pad14 : 15;
    u32 f14 : 5;
    u32 pad14b : 12;
    u32 w18[3];
    u32 w24a : 8;
    u32 b24 : 1;
    u32 f24 : 4;
    u32 w24r : 19;
    u8 pad28[0x14];
    u16 h3c;
    u8 pad3e[0x96];
    u32 pad_d4 : 17;
    u32 fd4 : 1;
    u32 pad_d4b : 14;
    u8 padd8[0xf4];
    s32 w1cc;
    u8 pad1d0[0xd];
    u8 b1dd;
    u8 pad1de[0x5ce];
    u16 h7ac;
} G;

extern G *data_ov000_02051548;
extern Unit data_ov003_020b0cf0[];

void SetCarisumaSkillInShip(void);
s32 ContinueSameUnitConsider();
void SetNow3Dhata(s32);
void SelectUnitInAreaMap(void);
void PutIconInit(s32, s32);

void MovingGameGo(void) {
    Unit *u;
    s32 found;
    s32 start;
    s32 idx;
    Unit *ub;
    G *g;
    data_ov000_02051548->f14 = 2;
    SetCarisumaSkillInShip();
    ContinueSameUnitConsider();
    found = 1;
    idx   = data_ov000_02051548->idx;
    start = idx;
    for (;;) {
        u = &data_ov003_020b0cf0[idx];
        if (u->active && u->e8 != 0 && u->e8->f == 0 && u->kind == 1) {
            break;
        }
        data_ov000_02051548->idx = idx + 1;
        if (data_ov000_02051548->idx >= 0x42) {
            data_ov000_02051548->idx = 0;
        }
        idx = data_ov000_02051548->idx;
        if (start == idx) {
            data_ov000_02051548->idx = 0;
            found                    = 0;
            break;
        }
    }
    if (found == 1) {
        data_ov000_02051548->b1dd = data_ov003_020b0cf0[data_ov000_02051548->idx].v;
        idx                       = data_ov000_02051548->idx;
        if (data_ov003_020b0cf0[idx].sflag == 0 || data_ov000_02051548->fd4 == 0) {
            SetNow3Dhata(idx);
        }
    }
    data_ov000_02051548->w1cc = 0x1e;
    data_ov000_02051548->h3c  = 0;
    data_ov000_02051548->b24  = 0;
    data_ov000_02051548->f24  = 2;
    SelectUnitInAreaMap();
    PutIconInit(data_ov000_02051548->h7ac != 0, 0);
}
