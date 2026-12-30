/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern void MIi_CpuClear16(s32, u16 *, s32);
extern u16 *OS_AllocFromHeap(s32, s32, s32);
extern u16 gFontCharTable[];

u16 *ChgNumIPLtoUseFont(u16 *src, u16 *end, s32 *outLen) {
    u16 *dst;
    u16 *buffer;
    s32 charIndex;
    s32 fallbackIndex;
    u16 fallbackCode;
    u16 *srcPos;
    s32 byteSize;
    u16 ch;
    u32 remaining;

    srcPos        = src;
    fallbackIndex = 0;
    do {
        if (gFontCharTable[fallbackIndex] == 0x3F) {
            break;
        }
        fallbackIndex += 1;
    } while (fallbackIndex < 0x2E0);
    remaining = (u32) ((u8 *) end - (u8 *) srcPos) >> 1;
    byteSize  = remaining * 2;
    buffer    = OS_AllocFromHeap(0, -1, byteSize + 2);
    MIi_CpuClear16(0, buffer, byteSize + 2);
    dst = buffer;
    if (remaining != 0) {
        fallbackCode = ((fallbackIndex & 0xFF) << 8) | ((fallbackIndex >> 8) & 0xFF);
        do {
            ch = *srcPos;
            if (ch == 0) {
                break;
            }
            charIndex = 0;
            do {
                if (ch == gFontCharTable[charIndex]) {
                    *dst = ((charIndex & 0xFF) << 8) | ((charIndex >> 8) & 0xFF);
                    dst++;
                    break;
                }
                charIndex += 1;
            } while (charIndex < 0x2E0);
            if (charIndex >= 0x2E0) {
                *dst = fallbackCode;
                dst++;
            }
            srcPos++;
            remaining -= 1;
        } while (remaining != 0);
    }
    *outLen = (u8 *) dst - (u8 *) buffer;
    return buffer;
}
