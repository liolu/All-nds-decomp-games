/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef void (*StrmCallback)(s32 status, s32 numChannels, void **buffers, u32 len, s32 format, void *arg);

typedef struct Strm {
    u8 f0[0x20];
    s32 format;
    s32 active : 1;
    s32 playing : 1;
    u32 bufSize;
    u32 interval;
    StrmCallback callback;
    void *arg;
    s32 block;
    s32 volume;
    s32 alarm;
    s32 f44;
    s32 numChannels;
    u8 channels[16];
} Strm;

typedef struct StrmChannel {
    u8 *buffer;
    s32 volume;
} StrmChannel;

extern StrmChannel data_02157c70[16];

void func_020fcf58(Strm *strm, s32 status) {
    u32 offset;
    s32 i;
    u32 len;

    len    = strm->bufSize / strm->interval;
    offset = len * strm->block;
    for (i = 0; i < strm->numChannels; i++) {
        data_02157c30[i] = data_02157c70[strm->channels[i]].buffer + offset;
    }
    strm->callback(status, strm->numChannels, data_02157c30, len, strm->format, strm->arg);
    strm->block++;
    if (strm->block >= (s32) strm->interval) {
        strm->block = 0;
    }
}
