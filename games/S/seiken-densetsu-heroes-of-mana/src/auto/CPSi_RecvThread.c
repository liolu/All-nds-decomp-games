/* compiler: 1.2/sp2p3 */
#include "m2c.h"
u8 *CPSi_GetFrame(u32 *);
void CPSi_ReceiveIp(u8 *, s32);
void CPSi_ReceiveArp(u8 *, s32);
void CPSi_ConsumeFrame(void);
void CPSi_RecvThread(void) {
    u32 len;
    u8 *p;
    while (1) {
        p = CPSi_GetFrame(&len);
        if (len > 0x22) {
            s32 h = *(u16 *) (p + 0xc);
            u16 t = (h >> 8) | (h << 8);
            switch (t) {
                case 0x800:
                    CPSi_ReceiveIp(p + 0xe, len - 0xe);
                    break;
                case 0x806:
                    CPSi_ReceiveArp(p + 0xe, len - 0xe);
                    break;
            }
        }
        CPSi_ConsumeFrame();
    }
}
