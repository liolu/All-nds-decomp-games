/* compiler: 1.2/sp2p3 */
#include "m2c.h"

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

s32 func_02107658(s32 db);
void func_021066c8(u32 mask, s32 volume, s32 shift);

void func_020fd118(Strm *strm, s32 ch, s32 volume) {
    s32 v;

    if (ch > strm->numChannels - 1) {
        return;
    }
    ch                       = strm->channels[ch];
    data_02157c70[ch].volume = volume;
    v                        = func_02107658(strm->volume + data_02157c70[ch].volume);
    func_021066c8(1 << ch, v & 0xFF, v >> 8);
}
