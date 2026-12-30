/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern u8 data_ov123_020dd58c[];
void AOSS_Memset(void *, s32, s32);
void AOSS_Memcpy(void *, void *, s32);
s32 AOSS_Ntohs(u16);
s32 AOSS_GetBin(void *, s32);
s32 AOSS_Ntohl(void);

s32 AOSS_GetProductInfo(u8 *arg0, u8 *arg1) {
    u8 *p;
    s32 n;
    s32 r;

    AOSS_Memset(arg1, 0, 0x104);
    p = arg0;
    while (1) {
        n = AOSS_Ntohs(*(u16 *) (p + 2));
        if (n <= 0) {
            return -1;
        }
        switch (p[0]) {
            case 0:
                AOSS_Memcpy(arg1, p + 6, n);
                break;
            case 1:
                AOSS_Memcpy(arg1 + 0x80, p + 6, n);
                break;
            case 2:
                AOSS_Memcpy(arg1 + 0x100, p + 6, n);
                break;
            case 3:
            case 4:
                r = AOSS_Ntohs(p[6]);
                if (r <= 0) {
                    return -2;
                }
                break;
            case 5:
                AOSS_GetBin(p + 6, n);
                *(s32 *) (data_ov123_020dd58c + 0x10) = AOSS_Ntohl();
                break;
            case 6:
                AOSS_GetBin(p + 6, n);
                *(s32 *) (data_ov123_020dd58c + 0x14) = AOSS_Ntohl();
                break;
            default:
                return -1;
        }
        if (*(u16 *) (p + 4) == 0) {
            break;
        }
        p = arg0 + AOSS_Ntohs(*(u16 *) (p + 4));
    }
    return 0;
}
