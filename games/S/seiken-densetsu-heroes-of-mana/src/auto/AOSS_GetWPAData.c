/* compiler: 1.2/base -thumb */
#include "m2c.h"

u32 AOSS_Ntohs(u16);
void AOSS_Memcpy(void *dst, void *src, u32 n);

s32 AOSS_GetWPAData(u8 *base, u8 *out) {
    u8 *p;
    u32 len;

    p = base + 6;
    for (;;) {
        len = AOSS_Ntohs(*(u16 *) (p + 2));
        switch (*p) {
            case 0x30:
            case 0x40:
                if (len > 0x40) {
                    return -1;
                }
                break;
            case 0x35:
            case 0x45:
                if (len > 0x21) {
                    return -1;
                }
                break;
        }
        switch (*p) {
            case 0x30:
            case 0x40:
                AOSS_Memcpy(out + 0x30, p + 6, len);
                *(u32 *) (out + 4) = len;
                break;
            case 0x35:
            case 0x45:
                if (len != 0 && p[(u32) (len - 1) + 6] != 0) {
                    return -1;
                }
                AOSS_Memcpy(out + 8, p + 6, len);
                break;
            default:
                return -1;
        }
        if (*(u16 *) (p + 4) == 0) {
            break;
        }
        p = base + 6 + AOSS_Ntohs(*(u16 *) (p + 4));
    }
    return 0;
}
