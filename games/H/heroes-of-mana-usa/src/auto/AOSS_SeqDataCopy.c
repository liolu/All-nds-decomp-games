/* compiler: 1.2/sp3 -proc arm7tdmi -thumb */
#include "m2c.h"

s32 AOSS_Strlen(u8 *);
void AOSS_Memset(u8 *, s32, s32);
void AOSS_Memcpy(u8 *, u8 *, s32);
s32 AOSS_CheckStr(u8 *, s32);
extern s32 sAossContext[];
extern u8 sAossSettings1[];
extern u8 sAossSettings2[];
extern u8 sAossSettings3[];
extern u8 sAossSettings4[];

s32 AOSS_SeqDataCopy(u8 *output) {
    u8 *buf = output + 0x117;
    u8 *a   = sAossSettings1;
    u8 *b   = sAossSettings2;
    u8 *c   = sAossSettings3;
    u8 *d   = sAossSettings4;

    if (buf == NULL) {
        return -1;
    }
    *(u16 *) output = sAossContext[2] & sAossContext[3];
    AOSS_Memset(buf, 0, 0x154);
    if (*(u16 *) output & 1) {
        AOSS_Memcpy(buf, a + 0x30, *(s32 *) (a + 4));
        AOSS_Memcpy(buf + 6, a + 0x70, *(s32 *) (a + 4));
        AOSS_Memcpy(buf + 0xC, a + 0xB0, *(s32 *) (a + 4));
        AOSS_Memcpy(buf + 0x12, a + 0xF0, *(s32 *) (a + 4));
        if (AOSS_CheckStr(a + 8, AOSS_Strlen(a + 8)) != 0) {
            goto fail;
        }
        AOSS_Memcpy(buf + 0x18, a += 8, AOSS_Strlen(a + 8));
    }
    if (*(u16 *) output & 2) {
        AOSS_Memcpy(buf + 0x39, b + 0x30, *(s32 *) (b + 4));
        AOSS_Memcpy(buf + 0x47, b + 0x70, *(s32 *) (b + 4));
        AOSS_Memcpy(buf + 0x55, b + 0xB0, *(s32 *) (b + 4));
        AOSS_Memcpy(buf + 0x63, b + 0xF0, *(s32 *) (b + 4));
        if (AOSS_CheckStr(b + 8, AOSS_Strlen(b + 8)) != 0) {
            goto fail;
        }
        AOSS_Memcpy(buf + 0x71, b += 8, AOSS_Strlen(b + 8));
    }
    if (*(u16 *) output & 4) {
        if (AOSS_CheckStr(c + 0x30, *(s32 *) (c + 4) - 1) != 0) {
            goto fail;
        }
        AOSS_Memcpy(buf + 0x92, c + 0x30, *(s32 *) (c + 4));
        if (AOSS_CheckStr(c + 8, AOSS_Strlen(c + 8)) != 0) {
            goto fail;
        }
        AOSS_Memcpy(buf + 0xD2, c += 8, AOSS_Strlen(c + 8));
    }
    if (*(u16 *) output & 8) {
        if (AOSS_CheckStr(d + 0x30, *(s32 *) (d + 4) - 1) != 0) {
            goto fail;
        }
        AOSS_Memcpy(buf + 0xF3, d + 0x30, *(s32 *) (d + 4));
        if (AOSS_CheckStr(d + 8, AOSS_Strlen(d + 8)) != 0) {
            goto fail;
        }
        AOSS_Memcpy(buf + 0x133, d += 8, AOSS_Strlen(d + 8));
    }
    output[0x116] = 0;
    return 0;
fail:
    AOSS_Memset(buf, 0, 0x154);
    return -1;
}
