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

typedef struct List List;
extern List data_02157c24;
void func_020fd1ec(Strm *strm);
void func_020fcf58(Strm *strm, s32 status);
s32 func_020fcaa8(void);
void func_02106644(s32 ch, s32 format, void *data, s32 loop, s32 loopStart, u32 loopLen, s32 vol, s32 shift, s32 timer,
                   s32 pan);
void func_020fd010(void *arg);
void func_02106754(s32 alarm, u32 tick, u32 period, void (*handler)(void *arg), void *arg);
void func_020f2834(List *list, void *obj);
s32 func_021054ac(void);
void func_021054c0(s32 state);

s32 func_020fd278(Strm *strm, s32 format, u8 *buffer, u32 bufSize, s32 timer, u32 interval, StrmCallback callback, void *arg) {
    s32 i;
    u32 samples;
    u32 period;
    s32 old;

    if (strm->active) {
        func_020fd1ec(strm);
    }
    samples       = bufSize / (strm->numChannels * (interval * 32));
    strm->bufSize = samples * interval * 32;
    samples       = strm->bufSize;
    if (format == 1) {
        samples >>= 1;
    }
    period      = timer * samples / interval;
    strm->alarm = func_020fcaa8();
    if (strm->alarm < 0) {
        return 0;
    }
    for (i = 0; i < strm->numChannels; i++) {
        u8 no                    = strm->channels[i];
        data_02157c70[no].buffer = buffer + strm->bufSize * i;
        data_02157c70[no].volume = 0;
        func_02106644(no, format, data_02157c70[no].buffer, 1, 0, strm->bufSize >> 2, 0x7F, 0, timer * 32, 0x40);
    }
    func_02106754(strm->alarm, period, period, func_020fd010, strm);
    func_020f2834(&data_02157c24, strm);
    strm->format   = format;
    strm->interval = interval;
    strm->callback = callback;
    strm->arg      = arg;
    strm->block    = 0;
    strm->volume   = 0;
    strm->active   = 1;
    old            = func_021054ac();
    strm->interval = 1;
    func_020fcf58(strm, 0);
    strm->interval = interval;
    func_021054c0(old);
    return 1;
}
