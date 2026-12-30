/* compiler: 2.0/sp1p5 -profile -flag no-opt_propagation -flag no-opt_dead_assignments -flag no-opt_optimizecontrolflow */
#include "game_state.h"
#include "m2c.h"
extern void OS_Terminate(void);

extern void WH_ChangeSysState(s32);
extern u16 WM_GetDispersionBeaconPeriod(void);
extern s32 WH_StateInSetParentParam(void);
extern u8 sMsgRecvBufferSize[];
extern u8 sMsgSendBufferSize[];
extern u8 sFmtUnknownConnectMode[];

typedef void (*DbgFn)(void *, ...);

s32 WH_ParentConnect(s32 mode, u16 chan, u16 maxEntry) {
    (void) (gWhWork.state == 1 || (OS_Terminate(), 0));
    gWhWork.recvBufferSize = 0x240;
    gWhWork.sendBufferSize = 0x200;
    if (((DbgFn) gWhWork.debugPrint) != 0) {
        (((DbgFn) gWhWork.debugPrint))(sMsgRecvBufferSize, gWhWork.recvBufferSize);
    }
    if (((DbgFn) gWhWork.debugPrint) != 0) {
        (((DbgFn) gWhWork.debugPrint))(sMsgSendBufferSize, gWhWork.sendBufferSize);
    }
    gWhWork.mode = mode;
    WH_ChangeSysState(3);
    *(u16 *) ((u8 *) &gWhWork + 0xac) = chan;
    *(u16 *) ((u8 *) &gWhWork + 0xd2) = maxEntry;
    *(u16 *) ((u8 *) &gWhWork + 0xb8) = WM_GetDispersionBeaconPeriod();
    *(u16 *) ((u8 *) &gWhWork + 0xd4) = 500;
    *(u16 *) ((u8 *) &gWhWork + 0xd6) = 0xf8;
    *(u16 *) ((u8 *) &gWhWork + 0xb0) = 1;
    *(u16 *) ((u8 *) &gWhWork + 0xb6) = 0;
    *(u16 *) ((u8 *) &gWhWork + 0xb2) = 0;
    *(u16 *) ((u8 *) &gWhWork + 0xae) = 1;
    *(u16 *) ((u8 *) &gWhWork + 0xb4) = (mode == 2) ? 1 : 0;
    if (mode == 0 || mode == 2 || mode == 4) {
        return WH_StateInSetParentParam();
    }
    if (((DbgFn) gWhWork.debugPrint) != 0) {
        (((DbgFn) gWhWork.debugPrint))(sFmtUnknownConnectMode, mode);
    }
    return 0;
}
