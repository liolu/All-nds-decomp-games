/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct Ent {
    u8 *p0;
    u8 *p4;
    u8 *p8;
    u8 *pc;
} Ent;
typedef struct Nm {
    u8 b[12];
} Nm;
typedef struct GO {
    u8 pad[0x298];
    Nm names[16];
    u16 b0 : 1;
    u16 b1 : 1;
    u16 rest : 14;
    u8 pad2[8];
    u16 h342;
    u8 pad3[8];
    u8 f34c[0x100];
} GO;
extern GO *gMessage;
extern void MIi_CpuCopy16(void *, void *, s32);
extern void OS_GetOwnerInfo(void *);
extern u8 *ChgNumIPLtoUseFont(u16 *, u16 *, s32 *);
extern u8 *getNameString(s32, s32, s32 *);
extern u8 *getMessString(s32, s32, s32 *);
extern s32 GetOneMojiHaba(s32);

s32 GetOneLineDot(u8 *p, u8 *end, u8 *base) {
    Ent e[16];
    u8 own[0x50];
    s32 userNameSize;
    s32 nameSize;
    s32 messageSize;
    u32 savedUseFontC;
    s32 width;
    s32 done;
    s32 stackDepth;
    u8 *ret;
    u32 c;
    savedUseFontC = gMessage->b1;
    width         = 0;
    done          = width;
    stackDepth    = gMessage->h342;
    MIi_CpuCopy16(gMessage->f34c, e, 0x100);
    for (;;) {
        while (p >= end || *p == 0xff) {
            if (stackDepth == 0) {
                done = 1;
                break;
            }
            stackDepth--;
            p    = e[stackDepth].p8;
            end  = e[stackDepth].pc;
            base = e[stackDepth].p0;
        }
        if (done != 0) {
            break;
        }
        c = *p;
        if (c == 0xe0) {
            break;
        }
        if (c > 0xe0) {
            switch (c) {
                case 0xfc:
                    p++;
                    gMessage->b1 = 1;
                    OS_GetOwnerInfo(own);
                    ret = ChgNumIPLtoUseFont((u16 *) (own + 4), (u16 *) (own + 4) + *(u16 *) (own + 0x18), &userNameSize);
                    if (ret != 0) {
                        e[stackDepth].p8 = p;
                        e[stackDepth].pc = end;
                        e[stackDepth].p0 = base;
                        stackDepth++;
                        e[stackDepth].p0 = base;
                        e[stackDepth].p4 = ret;
                        e[stackDepth].p8 = ret;
                        end              = e[stackDepth].p4 + userNameSize;
                        e[stackDepth].pc = end;
                        p                = e[stackDepth].p8;
                    }
                    break;
                case 0xf6:
                case 0xf7:
                case 0xf8:
                case 0xf9:
                    p++;
                    break;
                case 0xe1:
                    p++;
                    break;
                case 0xe8:
                    p += 2;
                    break;
                case 0xea:
                    e[stackDepth].p8 = p + 4;
                    e[stackDepth].pc = end;
                    e[stackDepth].p0 = base;
                    stackDepth++;
                    base             = (u8 *) &gMessage->names[p[1]];
                    e[stackDepth].p0 = base;
                    ret              = getNameString(p[1], p[2] | (p[3] << 8), &nameSize);
                    e[stackDepth].p4 = ret;
                    e[stackDepth].p8 = ret;
                    end              = e[stackDepth].p4 + nameSize;
                    e[stackDepth].pc = end;
                    p                = e[stackDepth].p8;
                    break;
                case 0xe2:
                    p++;
                    break;
                case 0xe9:
                    e[stackDepth].p8 = p + 3;
                    e[stackDepth].pc = end;
                    e[stackDepth].p0 = base;
                    stackDepth++;
                    e[stackDepth].p0 = base;
                    ret              = getMessString(0, p[1] | (p[2] << 8), &messageSize);
                    e[stackDepth].p4 = ret;
                    e[stackDepth].p8 = ret;
                    end              = e[stackDepth].p4 + messageSize;
                    e[stackDepth].pc = end;
                    p                = e[stackDepth].p8;
                    break;
                case 0xe3:
                    p++;
                    break;
                case 0xe4:
                    p++;
                    break;
                case 0xe5:
                    p++;
                    break;
                case 0xfa:
                    p++;
                    break;
                case 0xfb:
                    p++;
                    break;
                default:
                    p++;
                    break;
            }
        } else {
            width += GetOneMojiHaba((u16) (p[1] | (c << 8)));
            p += 2;
        }
    }
    gMessage->b1 = (u16) savedUseFontC;
    return width;
}
