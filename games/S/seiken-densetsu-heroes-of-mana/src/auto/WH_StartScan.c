/* compiler: 2.0/sp1p5 -profile -flag no-opt_propagation -flag no-opt_dead_assignments -flag no-opt_optimizecontrolflow */
#include "m2c.h"

typedef struct {
    u8 unk_00[4];
    u16 channel;
    u8 unk_06[6];
    u16 unk_0C;
    u8 unk_0E[2];
    s32 sysState;
    void *callback;
    u8 unk_18[0x84 - 0x18];
    u16 unk_84;
    u8 unk_86[2];
    u16 mac[3];
} WHWork;

void func_02010910(void);
void WH_ChangeSysState(s32 state);
s32 WH_StateInStartScan(void);
extern WHWork data_ov003_020b22e0;

s32 WH_StartScan(void *callback, const u16 *mac, u16 channel) {
    (void) (data_ov003_020b22e0.sysState == 1 || (func_02010910(), 0));
    WH_ChangeSysState(2);
    data_ov003_020b22e0.callback = callback;
    data_ov003_020b22e0.channel  = channel;
    data_ov003_020b22e0.unk_84   = 0;
    data_ov003_020b22e0.unk_0C   = 0;
    data_ov003_020b22e0.mac[2]   = mac[2];
    data_ov003_020b22e0.mac[1]   = mac[1];
    data_ov003_020b22e0.mac[0]   = mac[0];
    if (WH_StateInStartScan()) {
        return 1;
    }
    WH_ChangeSysState(9);
    return 0;
}
