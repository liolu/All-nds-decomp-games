/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov119_state.h"

extern EventMessageBox sEventMessageBoxes[2];

extern void *data_ov119_020ec73c[];
extern u16 gFaceNoTable[];

void Event_ApplyMessageTransition(s32);
void G2x_SetBlendAlpha_(u32, s32, s32, s32, s32);
void Event_FreePortrait(void *);
void MIi_CpuClearFast(u32, void *, u32);
void MIi_CpuClear16(u32, void *, u32);
void MIi_CpuCopy16(void *, void *, u32);
void OS_FreeToHeap(s32, s32, void *);
s32 Event_WaitPageInput(s32);
s32 Event_DrawMessageFrame(s32);
s32 Event_ScrollTextUp(s32);
void VBlankIntrWaitInGame(void);
void Event_LoadPortrait(void *, void *);
void Event_DrawMainSprites(void);
s16 Event_DrawSpeakerName(s32, s32, void *, s32, s32, void *);
s32 setOneMojiChr(u16, u16, void *, u16);
void Ring_SoundEffect(s32);

void Event_StepMessageText(s32 boxNo) {
    s32 size;
    u8 *pixels;
    u16 *screen;
    s8 end;
    int i;
    EventMessageBox *spoken;
    u32 pixel;
    u8 *cursor;
    s32 tile;
    u32 lo;
    s32 boxOffset;
    u16 width;
    s32 columns;
    u32 hi;
    s8 drawn;
    EventMessageBox *box;
    u32 background;

    boxOffset = boxNo * 0x118;
    end       = 0;
    box       = &sEventMessageBoxes[boxNo];
    drawn     = 0;
    if (box->active == 0) {
        return;
    }
    cursor  = sEventMessageBoxes[boxNo].textCursor;
    columns = 0;
    if (cursor >= sEventMessageBoxes[boxNo].textEnd || *cursor == 0xFF) {
        end = 1;
    }
    if (end) {
        if (box->state == 0) {
            box->bits_8 = (box->bits_8 & ~0x1C00) | 0x400;
        } else {
            switch (box->state) {
                case 1:
                    if (sEventTransition.active) {
                        EventMessageBox *boxView;
                        Event_ApplyMessageTransition(boxNo);
                        boxView         = (EventMessageBox *) ((u8 *) sEventMessageBoxes + boxOffset);
                        boxView->bits_8 = ((boxView->bits_8 & ~0x1C00) | 0x800) & ~0x200;
                        if (boxNo == 0) {
                            G2x_SetBlendAlpha_(REG_BLDCNT_ADDR, 0, 0x1F, 0x10, 0);
                        } else {
                            G2x_SetBlendAlpha_(REG_DB_BLDCNT_ADDR, 0, 0x1F, 0x10, 0);
                        }
                    } else {
                        box->bits_8 = (box->bits_8 & ~0x1C00) | 0xC00;
                    }
                    sEventTransition.active = 0;
                    break;
                case 2: {
                    s32 blend = sEventTransition.cnt * 16 / sEventTransition.tot;
                    if (boxNo == 0) {
                        *(volatile u16 *) REG_BLDALPHA_ADDR = (16 - blend) | (blend << 8);
                    } else {
                        *(volatile u16 *) REG_DB_BLDALPHA_ADDR = (16 - blend) | (blend << 8);
                    }
                    if (++sEventTransition.cnt >= sEventTransition.tot) {
                        box->bits_8 = (box->bits_8 & ~0x1C00) | 0xC00;
                    }
                    box->bits_8 |= 0x2000;
                    break;
                }
                case 3: {
                    EventMessageBox *boxView;
                    if (box->keepText == 0) {
                        boxView = (EventMessageBox *) ((u8 *) sEventMessageBoxes + boxOffset);
                        Event_FreePortrait((u8 *) boxView + 0x1C);
                        Event_FreePortrait((u8 *) boxView + 0x88);
                    }
                    boxView = (EventMessageBox *) ((u8 *) sEventMessageBoxes + boxOffset);
                    boxView->bits_8 |= 0x2000;
                    boxView->bits_8 = (boxView->bits_8 & ~0x1C00) | 0x1000;
                    break;
                }
                case 4:
                    MIi_CpuClearFast(0, sEventMessageBoxes[boxNo].map, 0x800);
                    OS_FreeToHeap(0, -1, sEventMessageBoxes[boxNo].textData);
                    OS_FreeToHeap(0, -1, sEventMessageBoxes[boxNo].tileBuffer);
                    box->bits_8 &= ~1;
                    if (boxNo == 0) {
                        *(volatile u16 *) REG_BLDCNT_ADDR = 0;
                    } else {
                        *(volatile u16 *) REG_DB_BLDCNT_ADDR = 0;
                    }
                    break;
            }
        }
    } else if (*cursor >= 0xE0) {
        switch (*cursor - 0xE0) {
            case 0:
                sEventMessageBoxes[boxNo].penXSigned_u16 = sEventMessageBoxes[boxNo].startXSigned_u16;
                cursor++;
                MIi_CpuClear16(0, sEventMessageBoxes[boxNo].tileBuffer, 0x900);
                sEventMessageBoxes[boxNo].drawPtr             = sEventMessageBoxes[boxNo].tileBuffer;
                sEventMessageBoxes[boxNo].penColumnSigned_u16 = 0;
                if (sEventMessageBoxes[boxNo].penLineSigned_u16 >= 4 && ((box->bits_8 << 25) >> 31) == 0) {
                    box->bits_8 |= 0x20;
                    sEventMessageBoxes[boxNo].scrollRows = 2;
                } else {
                    sEventMessageBoxes[boxNo].penLineSigned_u16 += 2;
                }
                break;
            case 1:
            case 3:
            case 4:
                cursor++;
                break;
            case 2:
                if (Event_WaitPageInput(boxNo) != 0) {
                    cursor++;
                }
                break;
            case 5:
                cursor++;
                break;
            case 8:
                cursor += 2;
                break;
            case 13: {
                EventMessageBox *boxView;
                if (cursor[1] == sEventMessageBoxes[boxNo].speakers[(box->bits_8 << 24) >> 31].offsetY) {
                    cursor += 2;
                } else {
                    boxView = (EventMessageBox *) ((u8 *) sEventMessageBoxes + boxOffset);
                    sEventMessageBoxes[boxNo].speakers[(box->bits_8 << 24) >> 31].x          = -0x80;
                    sEventMessageBoxes[boxNo].speakers[(boxView->bits_8 << 24) >> 31].y      = 1;
                    sEventMessageBoxes[boxNo].speakers[(boxView->bits_8 << 24) >> 31].unk_54 = 0x30;
                    sEventMessageBoxes[boxNo].speakers[(boxView->bits_8 << 24) >> 31].unk_58 = 0x60;
                    sEventMessageBoxes[boxNo].speakers[(boxView->bits_8 << 24) >> 31].unk_64 = 1;
                    boxView->speakers[(boxView->bits_8 << 24) >> 31].idx                     = boxNo;
                    boxView->speakers[(boxView->bits_8 << 24) >> 31].unk_50_2                = 1;
                    boxView->speakers[(boxView->bits_8 << 24) >> 31].flipped                 = 0;
                    boxView->speakers[(boxView->bits_8 << 24) >> 31].sel                     = (boxView->bits_8 << 24) >> 31;
                    VBlankIntrWaitInGame();
                    Event_LoadPortrait(data_ov119_020ec73c[cursor[1]], &boxView->speakers[(boxView->bits_8 << 24) >> 31]);
                    sEventMessageBoxes[boxNo].speakers[(boxView->bits_8 << 24) >> 31].offsetY = cursor[1];
                    Event_DrawMainSprites();
                    cursor += 2;
                }
                break;
            }
            case 14: {
                u32 sel;
                s32 screenNo;
                EventMessageBox *boxView;
                if (boxNo == 0) {
                    sel                    = (box->bits_8 << 24) >> 31;
                    sEventWork.objTileMain = (sel << 5) + 0x440;
                    screenNo               = 0;
                } else {
                    sel                   = (box->bits_8 << 24) >> 31;
                    sEventWork.objTileSub = (sel << 5) + 0x440;
                    screenNo              = 1;
                }
                boxView                         = (EventMessageBox *) ((u8 *) sEventMessageBoxes + boxOffset);
                boxView->speakers[sel].unk_50_4 = 1;
                sEventMessageBoxes[boxNo].speakers[(boxView->bits_8 << 24) >> 31].offsetX =
                    Event_DrawSpeakerName(0, 0, data_ov119_020ec73c[cursor[1]], 0, screenNo,
                                          boxView->speakers[(boxView->bits_8 << 24) >> 31].sprBytes_arr);
                boxView->speakers[(boxView->bits_8 << 24) >> 31].portraitId = gFaceNoTable[cursor[1]];
                cursor += 2;
                break;
            }
            case 11:
                cursor++;
                box->bits_8 |= 0x80;
                break;
            case 12:
                cursor++;
                box->bits_8 |= 0x40;
                break;
            case 18:
                cursor++;
                box->bits_8 |= 0x200;
                break;
            default:
                cursor++;
                break;
        }
    } else {
        s32 advance;
        if (Event_DrawMessageFrame(boxNo) == 0) {
            box->bits_8 |= 0x2000;
            return;
        }
        if (Event_ScrollTextUp(boxNo) == 0) {
            box->bits_8 |= 0x2000;
            return;
        }
        advance = (u16) setOneMojiChr((u16) ((cursor[0] << 8) | cursor[1]), sEventMessageBoxes[boxNo].colorSigned_u16,
                                      sEventMessageBoxes[boxNo].drawPtr, sEventMessageBoxes[boxNo].penXSigned_u16);
        cursor += 2;
        advance                                  = sEventMessageBoxes[boxNo].penXSigned_u16 + advance;
        sEventMessageBoxes[boxNo].penXSigned_u16 = advance & 7;
        columns += advance >> 3;
        drawn = 1;
    }
    sEventMessageBoxes[boxNo].textCursor = cursor;
    if (drawn == 0) {
        return;
    }
    if (((box->bits_8 << 25) >> 31) == 0) {
        background = 0x88;
    } else {
        sEventMessageBoxes[boxNo].screenAttr = 0xE000;
        background                           = 0;
    }
    if (sEventMessageBoxes[boxNo].penXSigned_u16 & 7) {
        width = columns + 1;
    } else {
        width = columns;
    }
    size   = width << 6;
    pixels = sEventMessageBoxes[boxNo].drawPtr;
    for (i = 0; i < size; i++) {
        pixel     = pixels[i];
        hi        = pixel & 0xF0;
        hi        = hi == 0 ? background << 4 : hi;
        lo        = pixel & 0xF;
        lo        = lo == 0 ? background : lo;
        pixels[i] = lo | hi;
    }
    MIi_CpuCopy16(sEventMessageBoxes[boxNo].drawPtr, (u8 *) box->vram + (sEventMessageBoxes[boxNo].tileIndex << 5), size);
    screen = &((u16 *) sEventMessageBoxes[boxNo]
                   .map)[sEventMessageBoxes[boxNo].col + sEventMessageBoxes[boxNo].row * 32 +
                         sEventMessageBoxes[boxNo].penColumnSigned_u16 + sEventMessageBoxes[boxNo].penLineSigned_u16 * 32];
    tile   = sEventMessageBoxes[boxNo].tileIndex + sEventMessageBoxes[boxNo].screenAttr;
    for (i = 0; i < width; i++) {
        screen[0]    = tile;
        screen[0x20] = tile + 1;
        tile += 2;
        screen++;
    }
    spoken = (EventMessageBox *) ((u8 *) sEventMessageBoxes + boxOffset);
    if (spoken->speakers[(spoken->bits_8 << 24) >> 31].portraitId != 0x3FF) {
        Ring_SoundEffect(spoken->speakers[(spoken->bits_8 << 24) >> 31].portraitId);
    }
    sEventMessageBoxes[boxNo].tileIndex += size / 32;
    sEventMessageBoxes[boxNo].drawPtr += columns * 64;
    sEventMessageBoxes[boxNo].penColumnSigned_u16 += columns;
}
