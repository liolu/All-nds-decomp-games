/* compiler: 1.2/sp3  */
#include "m2c.h"

typedef struct StrmPlayer {
    u8 pad_0[0x160];
    s32 *openFunc;
    s32 *closeFunc;
    s32 *readFunc;
    s32 *cancelFunc;
} StrmPlayer;

s32 NNS_SndArcGetFileAddress(s32);
extern s32 CancelFileStream;
extern s32 CloseFileStream;
extern s32 ReadFileStream;
extern s32 ReadMemoryStream;
extern s32 CancelMemoryStream;
extern s32 CloseMemoryStream;
extern s32 OpenMemoryStream;
extern s32 OpenFileStream;

void SetupStreamFunction(StrmPlayer *player, s32 fileId) {
    if (NNS_SndArcGetFileAddress(fileId) == 0) {
        player->openFunc   = &OpenFileStream;
        player->closeFunc  = &CloseFileStream;
        player->readFunc   = &ReadFileStream;
        player->cancelFunc = &CancelFileStream;
        return;
    }
    player->openFunc   = &OpenMemoryStream;
    player->closeFunc  = &CloseMemoryStream;
    player->readFunc   = &ReadMemoryStream;
    player->cancelFunc = &CancelMemoryStream;
}
