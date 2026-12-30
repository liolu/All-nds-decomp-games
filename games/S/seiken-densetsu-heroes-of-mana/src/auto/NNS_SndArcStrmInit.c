/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct StrmPlayer {
    u8 stream[0x5C];
    u8 file[0xB4];
    s32 flags;
    s32 unk_114[3];
    s32 allocCount;
    s8 playing;
    u8 pad_125[0x7];
    s32 data;
    s32 dataSize;
    u8 pad_134[0x14];
    s32 playerNo;
    u8 pad_14C[0x24];
} StrmPlayer;

typedef struct StrmHandle {
    u8 data[0x30];
} StrmHandle;

s32 NNS_FndAppendListObject(s32 *, s32 *);
s32 OS_InitMutex(s32 *);
s32 NNS_SndStrmInit(s32 *);
s32 SndArcStrm_CreateThread(s32 *, s32);
s32 NNS_SndArcStrmSetupPlayer(s32);
s32 NNS_FndInitList(s32 *, s32);
s32 FS_InitFile(void *);
extern s32 sArcStrmInitialized;
extern M2C_UNK *sArcStrmDecodeBuffer;
extern M2C_UNK data_0203950c;
extern M2C_UNK data_02039518;
extern StrmHandle sArcStrmHandles[8];
extern M2C_UNK sArcStrmWorkBuffer;
extern M2C_UNK data_020398c0;
extern StrmPlayer sStrmPlayers[4];

void NNS_SndArcStrmInit(s32 threadPrio, s32 heap) {
    StrmPlayer *player;
    s32 i;
    StrmHandle *stream;
    s32 playerNo;

    if (sArcStrmInitialized != 0) {
        NNS_SndArcStrmSetupPlayer(heap);
        return;
    }
    sArcStrmInitialized = 1;
    NNS_FndInitList(&data_0203950c, 0);
    stream = sArcStrmHandles;
    i      = 0;
    do {
        NNS_FndAppendListObject(&data_0203950c, (s32 *) stream);
        i += 1;
        stream++;
    } while (i < 8);
    OS_InitMutex(&data_02039518);
    player               = sStrmPlayers;
    sArcStrmDecodeBuffer = (s32 *) &sArcStrmWorkBuffer;
    playerNo             = 0;
    do {
        player->flags &= ~1;
        FS_InitFile(player->file);
        NNS_SndStrmInit((s32 *) player);
        player->playerNo = playerNo;
        player->playing  = 0;
        player->data     = 0;
        player->dataSize = 0;
        playerNo += 1;
        player->allocCount = 0;
        player++;
    } while (playerNo < 4);
    NNS_SndArcStrmSetupPlayer(heap);
    SndArcStrm_CreateThread(&data_020398c0, threadPrio);
}
