/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

void NNS_FndInitList(void *, s16);
void NNS_FndAppendListObject(void *, void *);
void NNS_SndStrmInit(void *);
s32 NNS_SndArcStrmSetupPlayer(s32);
void CreateThread(void *, s32);
void OS_InitMutex(void *);
void func_02054c34(void *);

extern s32 data_021af510;
extern u8 sFreeCommandList[];
extern u8 sDecodeBufferMutex[];
extern u8 sLoadCommandBuffer[];
extern u8 sStrmThread[];
extern u8 sStrmPlayer[];
extern u8 sDecodeBufferArea[];

void NNS_SndArcStrmInit(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;
    u8 *e;
    if (data_021af510 != 0) {
        NNS_SndArcStrmSetupPlayer(arg1);
        return;
    }
    data_021af510 = 1;
    NNS_FndInitList(sFreeCommandList, 0);
    i = 0;
    while (i < 8) {
        NNS_FndAppendListObject(sFreeCommandList, sLoadCommandBuffer + i * 0x30);
        i++;
    }
    OS_InitMutex(sDecodeBufferMutex);
    j                                    = 0;
    *(u8 **) ((u8 *) &data_021af510 + 8) = sDecodeBufferArea;
    while (j < 4) {
        e = sStrmPlayer + j * 0x170;
        *(u32 *) (e + 0x110) &= ~1;
        func_02054c34(e + 0x5C);
        NNS_SndStrmInit(e);
        *(s32 *) (e + 0x148) = j;
        *(u8 *) (e + 0x124)  = 0;
        *(s32 *) (e + 0x12C) = 0;
        *(s32 *) (e + 0x130) = 0;
        *(s32 *) (e + 0x120) = 0;
        j++;
    }
    NNS_SndArcStrmSetupPlayer(arg1);
    CreateThread(sStrmThread, arg0);
}
