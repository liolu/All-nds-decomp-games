/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct IconNode {
    s32 x;
    s32 y;
    s32 unk_8;
    u32 shown : 1;
    u32 wasShown : 1;
    u32 unk_C_2 : 2;
    u32 screen : 1;
    u32 state : 5;
    u32 timer : 10;
    u32 unk_C_20 : 4;
    u32 scrolls : 1;
    u32 rest : 7;
    u8 pad10[0x20 - 0x10];
    u16 paletteNo[2];
    u8 pad24[0x3e - 0x24];
    u8 unk_3E_0 : 6;
    u8 finished : 1;
    u8 unk_3E_7 : 1;
    u8 pad3f[0x44 - 0x3f];
    s16 scaleX;
    s16 scaleY;
    u8 pad48[0x60 - 0x48];
    u16 *gauge;
    u8 pad64[0x6c - 0x64];
    s16 baseScaleX;
    s16 baseScaleY;
    u8 pad70[2];
    s16 targetX;
    u8 pad74[0x7c - 0x74];
    struct IconNode *next;
} IconNode;

extern DisplayWork *gDisplay;
extern MessageSystem *gMessage;

extern s32 CheckAreaMapMaskDot(s32 x, s32 y);
extern void DeleteOneObj(IconNode **link);
extern void UpDownColor(void *dst, void *src, s32 a, s32 screen);

void ComIcomMoveOnly(IconNode **link, s32 minX, s32 maxX) {
    s32 active;
    u32 screen;
    IconNode *icon = *link;
    if (icon == 0) {
        return;
    }
    do {
        s32 x;
        s32 y;
        if (icon->scrolls) {
            icon->x -= gMessage->scrollStep;
        }
        x              = icon->x;
        y              = icon->y;
        icon->wasShown = icon->shown;
        active         = 1;
        switch (icon->state) {
            case 18: {
                s32 t = icon->targetX;
                if (x < t) {
                    x += gDisplay->frameStep * 4;
                    if (x >= t) {
                        x = t;
                    }
                } else if (x > t) {
                    x -= gDisplay->frameStep * 4;
                    if (x < t) {
                        x = t;
                    }
                }
                if (x == t) {
                    icon->state = 0;
                }
                icon->x = x;
                break;
            }
            case 15:
                ((void (*)(struct IconNode *)) * (u32 *) &icon->baseScaleX)(icon);
                break;
            case 12:
                if (CheckAreaMapMaskDot(x, y) == 1) {
                    if (icon->shown == 0) {
                        icon->shown                   = 1;
                        gUnits[icon->timer].fadeAlpha = 1;
                        gUnits[icon->timer].fadingOut = 0;
                    }
                } else {
                    if (icon->shown != 0) {
                        icon->shown                   = 0;
                        gUnits[icon->timer].fadingOut = 1;
                    }
                }
                break;
            case 13:
                if (icon->shown == 0) {
                    icon->shown                   = 1;
                    gUnits[icon->timer].fadeAlpha = 0x1f;
                    gUnits[icon->timer].fadingOut = 0;
                }
                break;
            case 14:
                if (icon->shown != 0) {
                    icon->shown                   = 0;
                    gUnits[icon->timer].fadingOut = 1;
                    gUnits[icon->timer].fadeAlpha = 1;
                }
                break;
            case 11:
                if (((Unit *) *(u32 *) &icon->baseScaleX)->visible == 0) {
                    active = 0;
                }
                break;
            case 10: {
                s32 t = icon->timer - gDisplay->frameStep;
                if (t > 0) {
                    icon->timer = t;
                } else {
                    DeleteOneObj(link);
                    goto next;
                }
                break;
            }
            case 17:
                if (icon->finished) {
                    DeleteOneObj(link);
                    goto next;
                }
                break;
            case 3:
                if ((gDisplay->frameCount & 1) == 0) {
                    active = 0;
                }
            case 4:
                if (x < minX || x > maxX) {
                    active         = 0;
                    icon->wasShown = 0;
                }
                break;
            default:
                break;
        }
        screen = icon->screen;
        if ((screen == 0 && (gBattle->flags & 0x10)) || (screen == 1 && (gBattle->flags & 0x20000))) {
            if (icon->shown != 0 && active != 0) {
                switch (icon->state) {
                    case 0:
                    case 3:
                    case 4:
                    case 5:
                    case 9:
                    case 10:
                    case 11:
                    case 12:
                    case 13:
                    case 14:
                    case 15:
                        break;
                    case 1:
                        icon->timer += 0x14;
                        break;
                    case 2:
                        icon->timer += 0x14;
                        break;
                    case 6:
                        if ((icon->timer & 0xf) == 0) {
                            if (icon->timer & 0x10) {
                                icon->scaleX = icon->baseScaleX;
                                icon->scaleY = icon->baseScaleY;
                            } else {
                                icon->scaleX = icon->baseScaleX * 3 / 2;
                                icon->scaleY = icon->baseScaleY * 3 / 2;
                            }
                        }
                        icon->timer += 1;
                        break;
                    case 7: {
                        UpDownColor(((u8 *) gDisplay) + 0x368 + screen * 0x4b0 + icon->paletteNo[screen] * 32,
                                    *(u8 **) (((u8 *) gDisplay) + screen * 0x4b0 + 0x160) + icon->paletteNo[screen] * 32,
                                    icon->timer, 0xf);
                        icon->timer += 1;
                        break;
                    }
                    case 8: {
                        UpDownColor(((u8 *) gDisplay) + 0x368 + screen * 0x4b0 + icon->paletteNo[screen] * 32,
                                    *(u8 **) (((u8 *) gDisplay) + screen * 0x4b0 + 0x160) + icon->paletteNo[screen] * 32, 0,
                                    0xf);
                        icon->state = 0;
                        break;
                    }
                    case 16:
                        icon->timer += 1;
                        if (icon->gauge[0] * 4 <= icon->gauge[1] && (icon->timer & 0x10)) {
                            icon->paletteNo[icon->screen] = icon->targetX;
                        } else {
                            icon->paletteNo[icon->screen] = *(u32 *) &icon->baseScaleX;
                        }
                        break;
                }
            }
        }
        link = (IconNode **) &icon->next;
    next:
        icon = *link;
    } while (icon != 0);
}
