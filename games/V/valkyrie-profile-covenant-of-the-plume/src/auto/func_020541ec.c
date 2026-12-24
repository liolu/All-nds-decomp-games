/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00[2];
    s32 *times;
    int unk_0C;
    u8 unk_10;
    u8 channelCount;
    u8 rotationCount;
    u8 unk_13;
    int key;
    s32 ratio;
    s32 time;
    s32 *from;
    s32 *to;
    u8 unk_28[0xA4];
    s32 *out;
} Blend;

extern Blend *data_020b8b9c;
s32 func_02000e44(s32 a, s32 b);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

/* Extrapolation from the first key with its speeds. */
void func_020541ec(void) {
    s32 *speeds;
    int time = data_020b8b9c->time;
    int i;
    u32 key    = data_020b8b9c->key;
    s32 *keys  = data_020b8b9c->times;
    s32 *times = keys + key;
    s32 start  = keys[key];
    s32 end    = times[1];
    s32 num    = time - start;
    s32 den    = end - start;

    data_020b8b9c->ratio = func_02000e44(num, den);
    speeds               = data_020b8b9c->from + data_020b8b9c->channelCount + data_020b8b9c->rotationCount;
    for (i = 0; i < data_020b8b9c->channelCount; i++) {
        data_020b8b9c->out[i] = data_020b8b9c->from[i] + FxMul(data_020b8b9c->ratio, speeds[i]);
    }
}
