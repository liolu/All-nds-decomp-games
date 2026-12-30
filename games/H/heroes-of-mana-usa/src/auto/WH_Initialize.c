/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 MI_CpuFill8(s32 *, s32, s32);
s32 WH_StateInInitialize();
typedef enum {
    WB_FALSE = 0,
    WB_TRUE  = 1
} WB;
extern M2C_UNK sSsid;

s32 WH_Initialize(void) {
    WB accepted;
    gWhWork.recvBufferSize     = 0;
    gWhWork.sendBufferSize     = 0;
    gWhWork.receiverFunc       = 0;
    gWhWork.myAid              = 0;
    gWhWork.bitmap_6           = 1;
    gWhWork.lastError          = 0;
    gWhWork.userGameInfo       = 0;
    gWhWork.userGameInfoLength = 0;
    MI_CpuFill8(&sSsid, 0, 0x18);
    gWhWork.judgeAcceptFunc = 0;
    if (WH_StateInInitialize() == 0) {
        accepted = WB_FALSE;
    } else {
        accepted = WB_TRUE;
    }
    return accepted;
}
