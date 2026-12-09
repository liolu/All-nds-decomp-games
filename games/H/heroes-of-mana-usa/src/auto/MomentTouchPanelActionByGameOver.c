/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 lo : 18;
    u32 sel : 2;
    u32 hi : 12;
} SelW;

typedef struct {
    u8 pad[0x18];
    SelW w18;
    u8 pad2[0x264 - 0x1C];
    u32 pal;
    u8 pad3[0x78C - 0x268];
    void *icons;
} GState;

typedef struct {
    u8 pad[0x28];
    s16 x;
    s16 y;
    u8 pad2[0x570 - 0x2C];
    u16 pal;
} PState;

extern GState *data_ov000_02051548;
extern PState *data_ov000_0205154c;

u16 getComIconRect(void *p, s32 x, s32 y, u32 lo, u32 hi);
void Ring_SoundEffect(s32);
void ChgIconButton(s32, s32);
void ChangePaletteOfNameByID(s32, u32, u32);

s32 MomentTouchPanelActionByGameOver(void) {
    u32 r;
    u32 v;

    r = getComIconRect(data_ov000_02051548->icons, data_ov000_0205154c->x, data_ov000_0205154c->y, 0xFFA6, 0xFFA8);
    switch (r) {
        case 0xFFA6:
        case 0xFFA7:
        case 0xFFA8:
            v = r - 0xFFA5;
            if (data_ov000_02051548->w18.sel != v) {
                data_ov000_02051548->w18.sel = v;
                Ring_SoundEffect(0x66);
            }
            ChgIconButton(((u32) data_ov000_02051548->w18.sel - 1) % 3 + 0xFFA6, 1);
            ChgIconButton((u32) data_ov000_02051548->w18.sel % 3 + 0xFFA6, 0);
            ChgIconButton(((u32) data_ov000_02051548->w18.sel + 1) % 3 + 0xFFA6, 0);
            ChangePaletteOfNameByID(0, ((u32) data_ov000_02051548->w18.sel - 1) % 3 + 1, data_ov000_02051548->pal);
            ChangePaletteOfNameByID(0, (u32) data_ov000_02051548->w18.sel % 3 + 1, data_ov000_0205154c->pal);
            ChangePaletteOfNameByID(0, ((u32) data_ov000_02051548->w18.sel + 1) % 3 + 1, data_ov000_0205154c->pal);
            return 0;
    }
    ChgIconButton(0xFFA6, 0);
    ChgIconButton(0xFFA7, 0);
    ChgIconButton(0xFFA8, 0);
    ChangePaletteOfNameByID(0, ((u32) data_ov000_02051548->w18.sel - 1) % 3 + 1, data_ov000_0205154c->pal);
    ChangePaletteOfNameByID(0, (u32) data_ov000_02051548->w18.sel % 3 + 1, data_ov000_0205154c->pal);
    ChangePaletteOfNameByID(0, ((u32) data_ov000_02051548->w18.sel + 1) % 3 + 1, data_ov000_0205154c->pal);
    data_ov000_02051548->w18.sel = 0;
    return 0;
}
