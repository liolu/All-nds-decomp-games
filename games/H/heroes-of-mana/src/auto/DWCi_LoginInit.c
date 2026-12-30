#include "m2c.h"
#include "ov123_state.h"

s32 MI_CpuFill8(void *, s32, s32);

void DWCi_LoginInit(void *control, s32 userData2, s32 gpHandle, s32 productId2, s32 gameCode2, s32 secretKey, s32 callback2,
                    s32 param) {
    stpLoginCnt = control;
    MI_CpuFill8(control, 0, 0x260);
    stpLoginCnt->connection = gpHandle;
    stpLoginCnt->state      = 0;
    stpLoginCnt->productId  = productId2;
    stpLoginCnt->gameCode   = gameCode2;
    stpLoginCnt->playerName = secretKey;
    stpLoginCnt->callback   = callback2;
    stpLoginCnt->cbArg      = param;
    stpLoginCnt->userData   = userData2;
}
