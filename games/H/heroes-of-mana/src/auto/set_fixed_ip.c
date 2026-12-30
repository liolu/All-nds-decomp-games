/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void OS_Sleep(s32);
u64 OS_GetTick(void);
void send_arprequest(s32);
void reset_network_vars(s32);
extern u8 data_ov123_020df1c8;
extern void (*data_ov123_020df1e8)(void);
extern s32 (*data_ov123_020df218)(void);
extern s32 data_ov123_020df220;

void set_fixed_ip(void) {
    s32 t0;
    data_ov123_020df1e8();
    if (data_ov123_020df220 == 0) {
        return;
    }
    send_arprequest(data_ov123_020df220);
    OS_Sleep(0x64);
    send_arprequest(data_ov123_020df220);
    t0 = (s32) (OS_GetTick() >> 16);
    while (data_ov123_020df218() != 0 && (s32) (OS_GetTick() >> 16) - t0 < 0x17) {
        if (data_ov123_020df1c8 != 0) {
            reset_network_vars(4);
            return;
        }
        OS_Sleep(0x64);
    }
}
