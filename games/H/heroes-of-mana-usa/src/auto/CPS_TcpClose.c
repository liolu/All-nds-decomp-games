/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u64 OS_GetTick(void);
extern void OS_YieldThread__(void);
extern void CPSi_SslClose(void *);
typedef struct {
    u32 a;
    u8 *p;
} T;
extern T OSi_ThreadInfo;
extern s32 (*data_ov123_020df1f8)(void);

void CPS_TcpClose(void) {
    u8 *r4;
    s32 r6;

    r4 = *(u8 **) (OSi_ThreadInfo.p + 0xA4);
    if (r4 == 0) {
        return;
    }
    if (r4[9] != 0) {
        CPSi_SslClose(r4);
    }
    r6 = (u32) (OS_GetTick() >> 16);
    while (data_ov123_020df1f8() != 0 && r4[8] != 0 && (s32) ((u32) (OS_GetTick() >> 16) - r6) < 0x27) {
        OS_YieldThread__();
    }
    r4[8] = 0;
}
