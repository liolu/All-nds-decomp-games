/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct StringStackEntry {
    u8 *font;
    u8 *base;
    u8 *cur;
    u8 *end;
} StringStackEntry;
extern MessageSystem *gMessage;
extern void MIi_CpuCopy16(void *, void *, s32);
extern void OS_GetOwnerInfo(void *);
extern u8 *ChgNumIPLtoUseFont(u16 *, u16 *, s32 *);
extern u8 *getNameString(s32, s32, s32 *);
extern u8 *getMessString(s32, s32, s32 *);
extern s32 GetOneMojiHaba(s32);

s32 GetOneLineDot(u8 *cur, u8 *end, u8 *font) {
    StringStackEntry stack[16];
    u8 ownerInfo[0x50];
    s32 userNameSize;
    s32 nameSize;
    s32 messageSize;
    u32 savedUseFontC;
    s32 width;
    s32 done;
    s32 stackDepth;
    u8 *text;
    u32 code;
    savedUseFontC = gMessage->useFontC;
    width         = 0;
    done          = width;
    stackDepth    = gMessage->stringDepth;
    MIi_CpuCopy16(gMessage->stringStack, stack, 0x100);
    for (;;) {
        while (cur >= end || *cur == 0xff) {
            if (stackDepth == 0) {
                done = 1;
                break;
            }
            stackDepth--;
            cur  = stack[stackDepth].cur;
            end  = stack[stackDepth].end;
            font = stack[stackDepth].font;
        }
        if (done != 0) {
            break;
        }
        code = *cur;
        if (code == 0xe0) {
            break;
        }
        if (code > 0xe0) {
            switch (code) {
                case 0xfc:
                    cur++;
                    gMessage->useFontC = 1;
                    OS_GetOwnerInfo(ownerInfo);
                    text = ChgNumIPLtoUseFont((u16 *) (ownerInfo + 4), (u16 *) (ownerInfo + 4) + *(u16 *) (ownerInfo + 0x18),
                                              &userNameSize);
                    if (text != 0) {
                        stack[stackDepth].cur  = cur;
                        stack[stackDepth].end  = end;
                        stack[stackDepth].font = font;
                        stackDepth++;
                        stack[stackDepth].font = font;
                        stack[stackDepth].base = text;
                        stack[stackDepth].cur  = text;
                        end                    = stack[stackDepth].base + userNameSize;
                        stack[stackDepth].end  = end;
                        cur                    = stack[stackDepth].cur;
                    }
                    break;
                case 0xf6:
                case 0xf7:
                case 0xf8:
                case 0xf9:
                    cur++;
                    break;
                case 0xe1:
                    cur++;
                    break;
                case 0xe8:
                    cur += 2;
                    break;
                case 0xea:
                    stack[stackDepth].cur  = cur + 4;
                    stack[stackDepth].end  = end;
                    stack[stackDepth].font = font;
                    stackDepth++;
                    font                   = (u8 *) &gMessage->nameTables[cur[1]];
                    stack[stackDepth].font = font;
                    text                   = getNameString(cur[1], cur[2] | (cur[3] << 8), &nameSize);
                    stack[stackDepth].base = text;
                    stack[stackDepth].cur  = text;
                    end                    = stack[stackDepth].base + nameSize;
                    stack[stackDepth].end  = end;
                    cur                    = stack[stackDepth].cur;
                    break;
                case 0xe2:
                    cur++;
                    break;
                case 0xe9:
                    stack[stackDepth].cur  = cur + 3;
                    stack[stackDepth].end  = end;
                    stack[stackDepth].font = font;
                    stackDepth++;
                    stack[stackDepth].font = font;
                    text                   = getMessString(0, cur[1] | (cur[2] << 8), &messageSize);
                    stack[stackDepth].base = text;
                    stack[stackDepth].cur  = text;
                    end                    = stack[stackDepth].base + messageSize;
                    stack[stackDepth].end  = end;
                    cur                    = stack[stackDepth].cur;
                    break;
                case 0xe3:
                    cur++;
                    break;
                case 0xe4:
                    cur++;
                    break;
                case 0xe5:
                    cur++;
                    break;
                case 0xfa:
                    cur++;
                    break;
                case 0xfb:
                    cur++;
                    break;
                default:
                    cur++;
                    break;
            }
        } else {
            width += GetOneMojiHaba((u16) (cur[1] | (code << 8)));
            cur += 2;
        }
    }
    gMessage->useFontC = (u16) savedUseFontC;
    return width;
}
