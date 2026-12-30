/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u32 n;
    f32 v;
    f32 step;
    u8 to;
    u8 kind;
    u8 padE[2];
    u32 prio;
    s32 state;
} Fade;

typedef struct {
    void (*fn)(void *);
    void *arg;
    void *next;
} Cb;

typedef struct {
    u8 pad0[0x18];
    u8 format;
    u8 loop;
    u8 channels;
    u8 pad1B;
    u16 rate;
    u16 time;
    u32 loopStart;
    u32 samples;
    u32 dataOffset;
    u32 blocks;
    u32 blockSize;
    u32 blockSamples;
    u32 lastBlockSize;
    u32 lastBlockSamples;
} StrmHead;

typedef struct {
    s16 sample;
    u8 index;
} AdpcmState;

typedef struct {
    u8 file[0x46];
    s16 id;
    s32 start;
    s32 half;
    s32 mono;
    u32 fileId;
    u32 data;
    u8 vol;
    u8 prio;
    u8 pl;
    u8 b5f;
    u32 tick;
    s32 adpcm[2];
    Fade fade;
    StrmHead head;
    Cb sleep;
    Cb wake;
    u32 flags;
    s32 state;
    u8 cmd;
    u8 dirty;
    u8 pe6[2];
    u8 nch;
    u8 map[2];
    u8 vol2[2];
    u8 val[2];
    u16 max;
    u16 thr;
    u32 chans;
    s32 alarm;
    s32 pos;
    u8 *buf[2];
    s32 size;
} Player;

typedef struct {
    s32 state;
    u8 cmd;
    u8 vol;
    u32 flags;
    Fade fade;
} Save;

typedef struct {
    u8 pad0[0x24];
    void *strms;
} Info;

typedef struct {
    u32 file;
    u8 vol;
    u8 prio;
    u8 pl;
    u8 stereo;
} StrmEnt;

typedef struct {
    u32 a;
    u32 b;
} FSId;

typedef struct {
    u8 pad0[0x78];
    FSId id;
    void *fat;
    void *p84;
    Info *info;
} Sdat;

typedef struct {
    u8 pad0[0x94];
} Thread;

typedef struct {
    u8 pad0[0x1414];
    Sdat *sdat;
    u8 pad1418[0x5F0];
    Thread pt[4];
    u8 pad1C58[0x3984 - 0x1C58];
    Player pl[4];
    Save sv[4];
    u8 *adpcmBuf;
} Snd;

extern Snd *data_02137298;
extern const s8 data_0211b2cc[];
extern const s16 data_0211b2dc[];
void func_021046d4(void *, u32);
void func_021061d8(void *, u32, u32);
void func_0210626c(const void *, void *, u32);
s32 func_02109344(void *, s32, s32);
u32 func_021093b0(void *, void *, u32);

static inline s16 Decode(AdpcmState *state, s32 code) {
    s32 step;
    s32 sample;
    s32 index;
    s32 diff;

    index  = state->index;
    sample = state->sample;
    step   = data_0211b2dc[index];
    diff   = step >> 3;

    if (code & 4) {
        diff += step;
    }
    if (code & 2) {
        diff += step >> 1;
    }
    if (code & 1) {
        diff += step >> 2;
    }
    if (code & 8) {
        sample -= diff;
        if (sample < -0x8000) {
            sample = -0x8000;
        }
    } else {
        sample += diff;
        if (sample > 0x7FFF) {
            sample = 0x7FFF;
        }
    }
    index += data_0211b2cc[code];
    if (index < 0) {
        index = 0;
    } else if (index > 0x58) {
        index = 0x58;
    }
    state->sample = sample;
    state->index  = index;
    return sample;
}

void func_02009340(Player *p, u32 len, u8 **buf) {
    AdpcmState *state;
    u8 *src;
    u32 n;
    u32 got;
    s32 looped;
    u32 blockSize;
    s16 *out;
    u32 size;
    u32 filePos;
    u32 ofs;
    u32 i;
    u32 read = len;
    u8 *dst;
    u32 pos;
    u32 end;
    u32 count;
    u32 cur;
    u32 remain;
    u8 *head;
    u32 samples;
    u32 block;

    if (p->flags & 0x10) {
        return;
    }
    ofs    = 0;
    remain = len;
    while (remain != 0) {
        if (p->flags & 0x10) {
            for (i = 0; i < p->nch; i++) {
                func_021061d8(buf[i] + ofs, 0, remain);
            }
            break;
        }
        block = p->tick / p->head.blockSamples;
        if (block < p->head.blocks - 1) {
            blockSize = p->head.blockSize;
            samples   = p->head.blockSamples;
        } else {
            blockSize = p->head.lastBlockSize;
            samples   = p->head.lastBlockSamples;
        }
        cur   = p->tick - block * p->head.blockSamples;
        count = remain;
        if (p->head.format != 0) {
            count = remain >> 1;
        }
        if (p->half != 0) {
            if (cur == 0) {
                p->half = 0;
            } else {
                count = cur;
                cur   = 0;
            }
        }
        looped = 0;
        if (cur + count >= samples) {
            count = samples - cur;
            if (block >= p->head.blocks - 1) {
                if (p->head.loop != 0) {
                    looped = 1;
                } else {
                    p->flags |= 0x10;
                }
            }
        }
        pos  = cur;
        size = count;
        switch (p->head.format) {
            case 0:
                read = count;
                break;
            case 1:
                pos  = cur << 1;
                size = count << 1;
                read = size;
                break;
            case 2:
                read = ((cur + count + 1) >> 1) - (cur >> 1);
                pos  = cur >> 1;
                if (cur == 0) {
                    read += 4;
                } else {
                    pos += 4;
                }
                size <<= 1;
                break;
        }
        filePos = pos + block * p->head.blockSize * p->head.channels;
        filePos += p->data;
        filePos += p->head.dataOffset;
        for (i = 0; i < p->nch; i++) {
            dst = buf[i] + ofs;
            out = (s16 *) dst;
            if (i < p->head.channels) {
                if (p->head.format == 2) {
                    dst = data_02137298->adpcmBuf;
                }
                func_02109344(p, filePos + i * blockSize, 0);
                got = func_021093b0(p, dst, read);
                if (got != read) {
                    size   = 0;
                    count  = 0;
                    looped = 0;
                    p->flags |= 0x10;
                    break;
                }
                if (p->head.format == 2) {
                    state = (AdpcmState *) &p->adpcm[i];
                    head  = data_02137298->adpcmBuf;
                    src   = head;
                    end   = cur + count;
                    if (cur == 0) {
                        src    = head + 4;
                        *state = *(AdpcmState *) head;
                    }
                    n = cur;
                    if (cur & 1) {
                        *out++ = Decode(state, (*src >> 4) & 0xF);
                        n++;
                        src++;
                    }
                    while (n < (end & ~1)) {
                        *out++ = Decode(state, *src & 0xF);
                        n++;
                        *out++ = Decode(state, (*src >> 4) & 0xF);
                        n++;
                        src++;
                    }
                    if (n < end) {
                        *out = Decode(state, *src & 0xF);
                    }
                }
            } else if (p->mono != 0) {
                func_021061d8(dst, 0, size);
            } else {
                func_0210626c(buf[0] + ofs, dst, size);
            }
        }
        if (p->half != 0) {
            p->half = 0;
            continue;
        }
        if (looped != 0) {
            p->tick = p->head.loopStart;
        } else {
            p->tick += count;
        }
        ofs += size;
        remain -= size;
    }
    for (i = 0; i < p->nch; i++) {
        func_021046d4(buf[i], len);
    }
}
