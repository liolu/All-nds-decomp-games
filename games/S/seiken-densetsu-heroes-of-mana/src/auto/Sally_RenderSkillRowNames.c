/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    u32 w0;
    u16 w4;
    u16 w6;
} Oam;
typedef struct {
    u32 b0 : 1;
    u32 b1 : 7;
    u32 mid : 8;
    u32 hi : 16;
} E;
typedef struct {
    u32 on : 1;
    u32 b : 1;
    u32 rest : 30;
} Ctl;
typedef struct {
    s32 w0;
    s32 w4;
    s32 w8;
    u8 pad[0x488 - 0xc];
    Ctl f;
    u32 w48c;
    u32 w490;
} G;
extern void Sally_DrawSkillTypeNameSprites(s32, s32, u32, s32, s32, Oam *);
extern void Sally_DrawSkillNameSprites(s32, s32, u32, s32, s32, Oam *);
extern void Sally_RedrawMainScreen(void);
extern G data_ov112_020e7668;
typedef struct {
    E rows[0x102];
    E list[0x102];
    E items[0x102];
    Oam oamA[3][6];
    Oam oamB[3][6];
    u8 x[3];
    u8 y[3];
    s32 d40;
    s32 d44;
    s32 d48;
    s32 d4c;
    s16 sy;
    u8 d52;
    u8 d53;
    u8 d54;
    u8 d55;
    u8 d56;
    u8 d57;
    u8 tail[16];
} D1;
extern D1 data_ov112_020e7afc;

void Sally_RenderSkillRowNames(int a, s32 b, s32 c) {
    int idx;
    u32 old;
    u32 hi;
    u32 mid;
    int k;
    int k2;

    idx = data_ov112_020e7afc.d52 + a;
    hi  = data_ov112_020e7afc.rows[idx].hi;
    if (hi == 0xFFFF) {
        return;
    }
    old                     = data_ov112_020e7668.f.b;
    data_ov112_020e7668.f.b = 0;
    k                       = idx % 3;
    data_ov112_020e7668.w8  = k * 32 + 0x420;
    if (hi != data_ov112_020e7afc.x[k]) {
        data_ov112_020e7afc.x[k] = hi;
        Sally_DrawSkillTypeNameSprites(0, 0, hi, 0, c, data_ov112_020e7afc.oamA[(data_ov112_020e7afc.d52 + a) % 3]);
        if (b == 0) {
            Sally_RedrawMainScreen();
        }
    }
    idx                    = data_ov112_020e7afc.d52 + a;
    mid                    = data_ov112_020e7afc.rows[idx].mid;
    k2                     = idx % 3;
    data_ov112_020e7668.w8 = k2 * 32 + 0x480;
    if (mid != data_ov112_020e7afc.y[k2]) {
        data_ov112_020e7afc.y[k2] = mid;
        Sally_DrawSkillNameSprites(0, 0, mid, 0, c, data_ov112_020e7afc.oamB[(data_ov112_020e7afc.d52 + a) % 3]);
        if (b == 0) {
            Sally_RedrawMainScreen();
        }
    }
    data_ov112_020e7668.f.b = old;
}
