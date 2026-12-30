/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WH_SendData(s32 *, s32, s32 *);
extern s32 sTrsStartMagic;
extern s32 OkSend2;

void Send_startTrsTrig(void) {
    sTrsStartMagic = 0x98765432;
    WH_SendData(&sTrsStartMagic, 4, &OkSend2);
}
