/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 unk_0[4];
    u16 width;
    u8 unk_6[0xc - 6];
} Font;

typedef struct {
    Font *font;
    u8 *base;
    u8 *cur;
    u8 *end;
} StringStackEntry;

typedef struct {
    u8 unk_0[0x278];
    Font fonts[16];
    u16 flags;
    u16 cnt;
    u16 color;
    u8 unk_33E[0x342 - 0x33e];
    u16 depth;
    u8 unk_344[0x34c - 0x344];
    StringStackEntry stack[16];
    u16 unitCounts[4];
} MessageView;

typedef struct {
    u16 count;
    u8 widths[1];
} LineWidths;

typedef struct {
    u8 language;
    u8 color;
    u8 month;
    u8 day;
    u16 nick[10];
    u16 nickLen;
    u16 comment[26];
    u16 commentLen;
} OwnerInfo;

extern MessageView *gMessage;

void OS_FreeToHeap(s32, s32, void *);
u16 *OS_AllocFromHeap(s32, s32, s32);
void OS_GetOwnerInfo(OwnerInfo *);
u8 *ChgNumIPLtoUseFont(u16 *, u16 *, s32 *);
u8 *getNameString(s32, s32, s32 *);
u8 *getMessString(s32, s32, s32 *);
s32 setOneMojiChr1_x(s32, s32, u8 *, s32, s32);
s32 setOneMojiChr(s32, s32, u8 *, s32);

/* Frees the string owned by the current frame. */
static inline void FreeFrameString(void) {
    if (gMessage->stack[gMessage->depth].base != NULL) {
        OS_FreeToHeap(0, -1, gMessage->stack[gMessage->depth].base);
        gMessage->stack[gMessage->depth].base = NULL;
    }
}

u16 StringToChrData(u8 *str, u8 *end, u8 *dst, s32 left, LineWidths *out, s32 mode) {
    OwnerInfo ownerInfo;
    u16 *digits;
    u16 value;
    u32 div;
    u16 *digit;
    u32 skip;
    s32 digitCount;
    s32 k;
    s32 nameLength;
    s32 nameLength2;
    s32 messageLength;
    u16 totalSize;
    s32 done;
    Font *font;
    u16 x;
    u32 ch;

    totalSize      = 0;
    font           = gMessage->stack[gMessage->depth].font;
    out->count     = totalSize;
    out->widths[0] = totalSize;
    done           = totalSize;
    gMessage->cnt  = totalSize;
    x              = left;
    for (;;) {
        while (str >= end || *str == 0xFF) {
            gMessage->flags &= ~2;
            if (gMessage->depth == 0) {
                done = 1;
                break;
            }
            if (gMessage->stack[gMessage->depth].base != NULL) {
                OS_FreeToHeap(0, -1, gMessage->stack[gMessage->depth].base);
                gMessage->stack[gMessage->depth].base = NULL;
            }
            gMessage->depth--;
            str  = gMessage->stack[gMessage->depth].cur;
            end  = gMessage->stack[gMessage->depth].end;
            font = gMessage->stack[gMessage->depth].font;
        }
        if (done) {
            break;
        }
        ch = *str;
        if (ch >= 0xE0) {
            switch (ch) {
                case 0xE0: {
                    u16 digitCount;
                    if (x & 7) {
                        dst += 0x40;
                        gMessage->cnt++;
                        totalSize += 0x40;
                    }
                    digitCount = out->count;
                    str++;
                    out->count              = digitCount + 1;
                    x                       = left;
                    out->widths[digitCount] = gMessage->cnt;
                    gMessage->cnt           = 0;
                    break;
                }
                case 0xF6:
                case 0xF7:
                case 0xF8:
                case 0xF9: {
                    value  = gMessage->unitCounts[ch - 0xF6];
                    div    = 10000;
                    digits = OS_AllocFromHeap(0, -1, 12);
                    digit  = digits;
                    do {
                        u32 q  = value / div;
                        *digit = (q << 8) + 0x1D00;
                        digit++;
                        value -= div * q;
                        div /= 10;
                    } while (div != 0);
                    for (skip = 0; skip < 4; skip++) {
                        if (digits[skip] != 0x1D00) {
                            break;
                        }
                    }
                    digitCount = 5 - skip;
                    for (k = 0; k < digitCount; k++) {
                        digits[k] = digits[skip + k];
                    }
                    gMessage->stack[gMessage->depth].cur  = str + 1;
                    gMessage->stack[gMessage->depth].end  = end;
                    gMessage->stack[gMessage->depth].font = font;
                    gMessage->depth++;
                    gMessage->stack[gMessage->depth].font = font;
                    if (gMessage->stack[gMessage->depth].base != NULL) {
                        FreeFrameString();
                    }
                    if (gMessage->stack[gMessage->depth].base != NULL) {
                        FreeFrameString();
                    }
                    gMessage->stack[gMessage->depth].base = (u8 *) digits;
                    gMessage->stack[gMessage->depth].cur  = gMessage->stack[gMessage->depth].base;
                    gMessage->stack[gMessage->depth].end  = (u8 *) (digits + digitCount);
                    str                                   = gMessage->stack[gMessage->depth].cur;
                    end                                   = gMessage->stack[gMessage->depth].end;
                    break;
                }
                case 0xFC: {
                    u8 *nickname;
                    gMessage->flags |= 2;
                    str++;
                    OS_GetOwnerInfo(&ownerInfo);
                    nickname = ChgNumIPLtoUseFont(ownerInfo.nick, &ownerInfo.nick[ownerInfo.nickLen], &nameLength);
                    if (nickname == NULL) {
                        break;
                    }
                    gMessage->stack[gMessage->depth].cur  = str;
                    gMessage->stack[gMessage->depth].end  = end;
                    gMessage->stack[gMessage->depth].font = font;
                    gMessage->depth++;
                    gMessage->stack[gMessage->depth].font = font;
                    if (gMessage->stack[gMessage->depth].base != NULL) {
                        FreeFrameString();
                    }
                    gMessage->stack[gMessage->depth].base = nickname;
                    gMessage->stack[gMessage->depth].cur  = gMessage->stack[gMessage->depth].base;
                    gMessage->stack[gMessage->depth].end  = gMessage->stack[gMessage->depth].base + nameLength;
                    str                                   = gMessage->stack[gMessage->depth].cur;
                    end                                   = gMessage->stack[gMessage->depth].end;
                    break;
                }
                case 0xE1: {
                    u16 w                = font->width;
                    MessageView *message = gMessage;
                    s32 t                = x + (message->cnt << 3);
                    {
                        s32 r = (w + t) / w;
                        x += r * w - t;
                    }
                    if (x & 0xF8) {
                        message->cnt += x >> 3;
                        dst += (x >> 3) << 6;
                        totalSize += (x >> 3) << 6;
                        x &= 7;
                    }
                    str++;
                    break;
                }
                case 0xE8:
                    gMessage->color = str[1] + 1;
                    str += 2;
                    break;
                case 0xEA:
                    gMessage->stack[gMessage->depth].cur  = str + 4;
                    gMessage->stack[gMessage->depth].end  = end;
                    gMessage->stack[gMessage->depth].font = font;
                    gMessage->depth++;
                    font                                  = &gMessage->fonts[str[1]];
                    gMessage->stack[gMessage->depth].font = font;
                    if (gMessage->stack[gMessage->depth].base != NULL) {
                        FreeFrameString();
                    }
                    gMessage->stack[gMessage->depth].base = getNameString(str[1], str[2] | (str[3] << 8), &nameLength2);
                    gMessage->stack[gMessage->depth].cur  = gMessage->stack[gMessage->depth].base;
                    gMessage->stack[gMessage->depth].end  = gMessage->stack[gMessage->depth].base + nameLength2;
                    str                                   = gMessage->stack[gMessage->depth].cur;
                    end                                   = gMessage->stack[gMessage->depth].end;
                    break;
                case 0xE2:
                    str++;
                    break;
                case 0xE9:
                    gMessage->stack[gMessage->depth].cur  = str + 3;
                    gMessage->stack[gMessage->depth].end  = end;
                    gMessage->stack[gMessage->depth].font = font;
                    gMessage->depth++;
                    gMessage->stack[gMessage->depth].font = font;
                    if (gMessage->stack[gMessage->depth].base != NULL) {
                        FreeFrameString();
                    }
                    gMessage->stack[gMessage->depth].base = getMessString(0, str[1] | (str[2] << 8), &messageLength);
                    gMessage->stack[gMessage->depth].cur  = gMessage->stack[gMessage->depth].base;
                    gMessage->stack[gMessage->depth].end  = gMessage->stack[gMessage->depth].base + messageLength;
                    str                                   = gMessage->stack[gMessage->depth].cur;
                    end                                   = gMessage->stack[gMessage->depth].end;
                    break;
                case 0xE3:
                    str++;
                    break;
                case 0xE4:
                    str++;
                    break;
                case 0xE5:
                    str++;
                    break;
                default:
                    str++;
                    break;
            }
        } else {
            u16 code = str[1] | (ch << 8);
            u16 w;
            s32 t;
            if (mode) {
                w = setOneMojiChr1_x(code, gMessage->color, dst, x, 4);
            } else {
                w = setOneMojiChr(code, gMessage->color, dst, x);
            }
            t = x + w;
            dst += (t >> 3) << 6;
            gMessage->cnt += t >> 3;
            totalSize += (t >> 3) << 6;
            x = t & 7;
            str += 2;
        }
    }
    if (x & 7) {
        totalSize += 0x40;
        gMessage->cnt++;
    }
    {
        u16 digitCount          = out->count;
        out->count              = digitCount + 1;
        out->widths[digitCount] = gMessage->cnt;
    }
    return totalSize;
}
