/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct {
    u16 apiid;
    u16 errcode;
    u8 unk_4[4];
    u16 channel;
    u16 ratio;
} MeasureResult;
void WH_ChangeSysState(s32);
void WH_SetError(u16);
s32 WH_StateInMeasureChannel(u16);
extern u8 sFmtChannelRatio;

void WH_StateOutMeasureChannel(MeasureResult *result) {
    s32 status;
    u16 channel;
    u16 ratio;
    if (result->errcode != 0) {
        WH_SetError(result->errcode);
        WH_ChangeSysState(9);
    } else {
        if (gWhWork.debugPrint != NULL) {
            ((void (*)(const void *, ...)) gWhWork.debugPrint)(&sFmtChannelRatio, result->channel, result->ratio);
        }
        ratio   = result->ratio;
        channel = result->channel;
        if (gWhWork.unk_2 > ratio) {
            gWhWork.unk_2         = ratio;
            gWhWork.channelBitmap = 1 << (channel - 1);
        } else if (gWhWork.unk_2 == ratio) {
            gWhWork.channelBitmap |= 1 << (channel - 1);
        }
        status = WH_StateInMeasureChannel(channel + 1);
        if (status == 0x18) {
            WH_ChangeSysState(7);
        } else if (status != 2) {
            WH_ChangeSysState(9);
        }
    }
}
