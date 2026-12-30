/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 OS_SendMessage(s32 *, s32, s32);
extern M2C_UNK sWllaMsgQueue;

void WLLA_AlarmCallback(s32 arg) {
    OS_SendMessage(&sWllaMsgQueue, arg, 0);
}
