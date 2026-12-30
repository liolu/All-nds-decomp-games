/* compiler: 1.2/sp2p3 */
#include "m2c.h"
void OS_SleepThread(void *);
unsigned long long OS_GetTick(void);
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
s32 CPSi_Rand(void);
void tcp_send_handshake(void *, s32, s32);
extern s32 data_ov123_020df220;
s32 CPSi_TcpConnectRaw(u8 *arg0) {
    unsigned long long t;
    u32 n;
    s32 key;
    s32 irq;
    key = CPSi_Rand();
    n   = 0;
    do {
        *(s32 *) (arg0 + 0x28) = key;
        *(u8 *) (arg0 + 8)     = 2;
        t                      = OS_GetTick();
        *(s32 *) (arg0 + 0x10) = (s32) (t >> 16);
        tcp_send_handshake(arg0, 2, 0x18);
        irq = OS_DisableInterrupts();
        if (data_ov123_020df220 != 0) {
            *(s32 *) (arg0 + 4) = 1;
            OS_SleepThread(0);
        }
        OS_RestoreInterrupts(irq);
        if (*(u8 *) (arg0 + 8) == 4) {
            return 0;
        }
        if (data_ov123_020df220 == 0) {
            break;
        }
        n++;
    } while (n < 3);
    return 1;
}
