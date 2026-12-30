/* compiler: 2.0/sp1p5 -profile -flag no-opt_propagation -flag no-opt_dead_assignments -flag no-opt_optimizecontrolflow */
#include "game_state.h"
#include "m2c.h"

void OS_Terminate(void);
void WH_ChangeSysState(s32 state);
s32 WH_StateInStartScan(void);

s32 WH_StartScan(void *callback, const u16 *mac, u16 channel) {
    (void) (gWhWork.state == 1 || (OS_Terminate(), 0));
    WH_ChangeSysState(2);
    gWhWork.scanCallback      = callback;
    gWhWork.channel           = channel;
    gWhWork.unk_84            = 0;
    gWhWork.autoConnect_u16   = 0;
    gWhWork.scanMacAddress[2] = mac[2];
    gWhWork.scanMacAddress[1] = mac[1];
    gWhWork.scanMacAddress[0] = mac[0];
    if (WH_StateInStartScan()) {
        return 1;
    }
    WH_ChangeSysState(9);
    return 0;
}
