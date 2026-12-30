/* compiler: 2.0/sp1p5 -profile -flag no-opt_propagation -flag no-opt_dead_assignments -flag no-opt_optimizecontrolflow */
#include "m2c.h"

typedef struct WHState {
    u8 pad0[0x10];
    s32 sysState;
    u8 pad14[0x4];
    void (*trace)(void *, s32);
    u8 pad1c[0x8];
    s32 wepKey;
    s32 size28;
    u8 pad2c[0x4];
    s32 size30;
    u8 pad34[0x4];
    s32 mode;
} WHState;

extern WHState gWhWork;
extern u8 sMsgRecvBufferSize[];
extern u8 sMsgSendBufferSize[];
extern u8 sBssDesc[];
extern u8 sFmtUnknownConnectMode[];
void OS_Terminate(void);
void WH_ChangeSysState(s32);
s32 WH_StateInSetChildWEPKey(void);
s32 WH_StateInStartChild(void);
void MI_CpuCopy8(void *, void *, u32);
void DC_FlushRange(void *, u32);
void DC_WaitWriteBufferEmpty(void);

s32 WH_ChildConnect(s32 mode, u8 *bss) {
    (void) (gWhWork.sysState == 1 || (OS_Terminate(), 0));
    gWhWork.size30 = 0x480;
    gWhWork.size28 = 0x100;
    if (gWhWork.trace != NULL) {
        gWhWork.trace(sMsgRecvBufferSize, gWhWork.size30);
    }
    if (gWhWork.trace != NULL) {
        gWhWork.trace(sMsgSendBufferSize, gWhWork.size28);
    }
    gWhWork.mode = mode;
    WH_ChangeSysState(3);
    if (mode == 1 || mode == 3 || mode == 5) {
        MI_CpuCopy8(bss, sBssDesc, 0xc0);
        DC_FlushRange(sBssDesc, 0xc0);
        DC_WaitWriteBufferEmpty();
        if (gWhWork.wepKey != 0) {
            return WH_StateInSetChildWEPKey();
        }
        return WH_StateInStartChild();
    }
    if (gWhWork.trace != NULL) {
        gWhWork.trace(sFmtUnknownConnectMode, mode);
    }
    return 0;
}
