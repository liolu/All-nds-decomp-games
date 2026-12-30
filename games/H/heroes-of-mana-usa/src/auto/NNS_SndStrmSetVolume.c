#include "m2c.h"

typedef struct NNSSndStrm {
    u8 pad_0[0x3C];
    s32 volume;
    u8 pad_40[0x8];
    s32 channelCount;
    u8 channelNo[1];
} NNSSndStrm;

typedef struct StrmChannel {
    s32 unk_0;
    s32 volume;
} StrmChannel;

u8 SND_CalcChannelVolume(s32);
s32 SND_SetChannelVolume(s32, u8, s32);
extern StrmChannel data_020370e8[];

void NNS_SndStrmSetVolume(NNSSndStrm *stream, s32 volume) {
    s32 i;
    s32 channelVolume;
    u8 channel;

    stream->volume = volume;
    for (i = 0; i < stream->channelCount; i++) {
        channel       = stream->channelNo[i];
        channelVolume = SND_CalcChannelVolume(stream->volume + data_020370e8[channel].volume);
        SND_SetChannelVolume(1 << channel, channelVolume, channelVolume >> 8);
    }
}
