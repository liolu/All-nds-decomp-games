/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov111_state.h"

void MIi_CpuClearFast(s32, void *, s32);
void MIi_CpuClear16(s32, void *, s32);
void MIi_CpuCopy16(void *, void *, s32);
void OS_FreeToHeap(s32, s32, void *);
s32 WorldMap_WaitMessageAdvance(s32);
s32 WorldMap_ShowMessageFrame(s32);
s32 WorldMap_ScrollMessageText(s32);
s32 setOneMojiChr(u16, u16, void *, u16);

extern WorldMapMessageWindow sWorldMapMessageWindows[];

static inline void finishWindow(int windowNo) {
    sWorldMapMessageWindows[windowNo].stalled = 1;
    sWorldMapMessageWindows[windowNo].mode    = 4;
}

static inline void copyCharTiles(int windowNo, s32 size) {
    MIi_CpuCopy16(sWorldMapMessageWindows[windowNo].drawPtr,
                  (u8 *) sWorldMapMessageWindows[windowNo].vram + (sWorldMapMessageWindows[windowNo].tileIndex << 5), size);
}

void WorldMap_ProcessMessageChars(s32 windowNo) {
    WorldMapMessageWindow *window;
    u8 *text;
    s32 atEnd;
    s32 drew;
    s32 columns;
    u32 code;

    atEnd = 0;
    drew  = 0;

    window = &sWorldMapMessageWindows[windowNo];
    if (window->active == 0) {
        return;
    }
    text    = sWorldMapMessageWindows[windowNo].textCursor;
    columns = 0;
    if (text >= sWorldMapMessageWindows[windowNo].textEnd || *text == 0xFF) {
        atEnd = 1;
    }
    if (atEnd != 0) {
        if (window->mode == 0) {
            window->mode = 1;
        } else {
            switch (window->mode) {
                case 1:
                case 3:
                    finishWindow(windowNo);
                    break;
                case 4:
                    if (window->keepText == 0) {
                        MIi_CpuClearFast(0, sWorldMapMessageWindows[windowNo].screenMap, 0x800);
                    }
                    OS_FreeToHeap(0, -1, sWorldMapMessageWindows[windowNo].textData);
                    OS_FreeToHeap(0, -1, sWorldMapMessageWindows[windowNo].tileBuffer);
                    window->active = 0;
                    if (windowNo == 0) {
                        *(u16 *) REG_BLDCNT_ADDR = 0;
                    } else {
                        *(u16 *) REG_DB_BLDCNT_ADDR = 0;
                    }
                    break;
            }
        }
    } else {
        code = *text;
        if (code >= 0xE0) {
            switch (code - 0xE0) {
                case 0:
                    sWorldMapMessageWindows[windowNo].penXSigned_u16 = sWorldMapMessageWindows[windowNo].startXSigned_u16;
                    text++;
                    MIi_CpuClear16(0, sWorldMapMessageWindows[windowNo].tileBuffer, 0x900);
                    sWorldMapMessageWindows[windowNo].drawPtr             = sWorldMapMessageWindows[windowNo].tileBuffer;
                    sWorldMapMessageWindows[windowNo].penColumnSigned_u16 = 0;
                    if (sWorldMapMessageWindows[windowNo].penLineSigned_u16 >= 4 && window->noFrame == 0) {
                        window->scrolling                            = 1;
                        sWorldMapMessageWindows[windowNo].scrollRows = 2;
                    } else {
                        sWorldMapMessageWindows[windowNo].penLineSigned_u16 += 2;
                    }
                    break;
                case 1:
                case 3:
                case 4:
                    text++;
                    break;
                case 2:
                    if (WorldMap_WaitMessageAdvance(windowNo) != 0) {
                        text++;
                    }
                    break;
                case 5:
                    text++;
                    break;
                case 8:
                    text += 2;
                    break;
                case 13:
                    text += 2;
                    break;
                case 14:
                    text += 2;
                    break;
                case 11:
                    text++;
                    window->frameStyle = 1;
                    break;
                case 12:
                    text++;
                    window->noFrame = 1;
                    break;
                case 18:
                    text++;
                    window->keepText = 1;
                    break;
                default:
                    text++;
                    break;
            }
        } else {
            if (WorldMap_ShowMessageFrame(windowNo) == 0) {
                window->stalled = 1;
                return;
            }
            if (WorldMap_ScrollMessageText(windowNo) == 0) {
                window->stalled = 1;
                return;
            }
            code = sWorldMapMessageWindows[windowNo].penXSigned_u16 +
                   (u16) setOneMojiChr((text[0] << 8) | text[1], sWorldMapMessageWindows[windowNo].colorSigned_u16,
                                       sWorldMapMessageWindows[windowNo].drawPtr,
                                       sWorldMapMessageWindows[windowNo].penXSigned_u16);
            text += 2;
            sWorldMapMessageWindows[windowNo].penXSigned_u16 = code & 7;
            columns += (s32) code >> 3;
            drew = 1;
        }
    }
    sWorldMapMessageWindows[windowNo].textCursor = text;
    if (drew == 0) {
        return;
    }
    {
        u16 tileColumns;
        int size;
        s32 tileAttr;
        int bgColor;
        u8 *pixels;
        u16 *screen;
        s32 k;
        u32 bgColorHigh;
        int pos;

        if (window->noFrame == 0) {
            bgColor = 0x88;
        } else {
            sWorldMapMessageWindows[windowNo].screenAttr = 0xE000;
            bgColor                                      = 0;
        }
        if (sWorldMapMessageWindows[windowNo].penXSigned_u16 & 7) {
            tileColumns = columns + 1;
        } else {
            tileColumns = columns;
        }
        size   = tileColumns << 6;
        pixels = sWorldMapMessageWindows[windowNo].drawPtr;
        k      = 0;
        if (size > 0) {
            bgColorHigh = bgColor << 4;
            do {
                u32 lo;
                u32 hi;

                lo = pixels[k];
                hi = lo & 0xF0;
                if (hi == 0) {
                    hi = bgColorHigh;
                }
                lo &= 0xF;
                if (lo == 0) {
                    lo = bgColor;
                }
                pixels[k] = lo | hi;
                k++;
            } while (k < size);
        }
        copyCharTiles(windowNo, size);
        pos = sWorldMapMessageWindows[windowNo].penColumnSigned_u16 +
              (sWorldMapMessageWindows[windowNo].column + (sWorldMapMessageWindows[windowNo].row << 5));
        screen =
            sWorldMapMessageWindows[windowNo].screenMap + (pos + (sWorldMapMessageWindows[windowNo].penLineSigned_u16 << 5));
        tileAttr = sWorldMapMessageWindows[windowNo].tileIndex + sWorldMapMessageWindows[windowNo].screenAttr;
        for (k = 0; k < tileColumns; k++) {
            screen[0]    = tileAttr;
            screen[0x20] = tileAttr + 1;
            tileAttr += 2;
            screen++;
        }
        sWorldMapMessageWindows[windowNo].tileIndex += size / 32;
        sWorldMapMessageWindows[windowNo].drawPtr += columns << 6;
        sWorldMapMessageWindows[windowNo].penColumnSigned_u16 += columns;
    }
}
