/* compiler: 2.0/sp2p2 */
#include "m2c.h"

/* Source of the movie file. */
struct Stream {
    virtual void f0();
    virtual void destroy();
    virtual int seek(int offset);
    virtual int read(void *dst, int size);
    virtual int readAsync(void *dst, int size);
    virtual void wait();
    virtual void close();
};

struct KeyFrame {
    /* 0x00 */ int frame;
    /* 0x04 */ int offset;
};

struct VideoDecoder {
    /* 0x000 */ u16 *src;
    /* 0x004 */ int unk_004[2];
    /* 0x00C */ void *luma[6];
    /* 0x024 */ void *chroma[6];
    /* 0x03C */ int unk_03C[0xDE];
    /* 0x3B4 */ int quantizer;
};

struct AudioDecoder {
    /* 0x00 */ u16 *src;
    /* 0x04 */ s16 *dst;
    /* 0x08 */ int unk_08[0x53C];
};

struct Picture {
    /* 0x00 */ void *luma;
    /* 0x04 */ void *chroma;
    /* 0x08 */ void *dst;
    /* 0x0C */ int stride;
    /* 0x10 */ int unk_10[3];
};

/* Deblocking filter arguments. */
struct Filter {
    /* 0x00 */ void *luma;
    /* 0x04 */ void *chroma;
    /* 0x08 */ void *lumaOut;
    /* 0x0C */ void *chromaOut;
    /* 0x10 */ int width;
    /* 0x14 */ int height;
    /* 0x18 */ int quantizer;
    /* 0x1C */ void *table;
    /* 0x20 */ int fast;
};

/* Movie player ("MODS" files, 0xD4 bytes). */
struct Movie {
    /* 0x00 */ Stream *stream;
    /* 0x04 */ char magic[4];
    /* 0x08 */ char version[4];
    /* 0x0C */ u32 frameCount;
    /* 0x10 */ u32 width;
    /* 0x14 */ u32 height;
    /* 0x18 */ int frameRate;
    /* 0x1C */ u16 audioCodec;
    /* 0x1E */ u16 channels;
    /* 0x20 */ int sampleRate;
    /* 0x24 */ int maxFrameSize;
    /* 0x28 */ int unk_28[2];
    /* 0x30 */ u32 keyFrameCount;
    /* 0x34 */ VideoDecoder *video;
    /* 0x38 */ int (*decode)(VideoDecoder *video);
    /* 0x3C */ Picture picture;
    /* 0x58 */ AudioDecoder *audio;
    /* 0x5C */ void **luma;
    /* 0x60 */ void **chroma;
    /* 0x64 */ int *quantizers;
    /* 0x68 */ void *lumaOut;
    /* 0x6C */ void *chromaOut;
    /* 0x70 */ u8 *buffers[2];
    /* 0x78 */ u32 sizes[2];
    /* 0x80 */ int offsets[2];
    /* 0x88 */ int packets[2];
    /* 0x90 */ int current;
    /* 0x94 */ KeyFrame *keyFrames;
    /* 0x98 */ u32 frame;
    /* 0x9C */ u32 shownFrames;
    /* 0xA0 */ u32 decodedFrames;
    /* 0xA4 */ u32 slotCount;
    /* 0xA8 */ int slots[6];
    /* 0xC0 */ u32 shownSlot;
    /* 0xC4 */ int packetCount;
    /* 0xC8 */ int packet;
    /* 0xCC */ int channel;
    /* 0xD0 */ int dataOffset;
};

extern "C" {
void *func_ov007_020c0014(int size);
void func_ov007_020c0030(void *mem);
void func_ov007_020c1554(Picture *picture);
void *func_ov007_020c1ccc(void);
int func_ov007_020c1d64(AudioDecoder *audio);
void func_ov007_020c2724(AudioDecoder *audio);
void func_ov007_020ce26c(Filter *filter);

int func_ov007_020c0dcc(Movie *self) {
    int previous;
    u32 header;
    int i;

    if (self->frame == self->frameCount) {
        return 0;
    }
    self->frame++;
    previous      = self->current;
    self->current = (previous + 1) % 2;
    self->stream->wait();
    header = *(u32 *) (self->buffers[self->current] + (self->offsets[self->current] + self->sizes[self->current]));
    self->sizes[previous]   = header >> 14;
    self->packets[previous] = header & 0x3FFF;
    self->video->src        = (u16 *) (self->buffers[self->current] + self->offsets[self->current]);
    if (self->frame < self->frameCount) {
        self->offsets[previous] = self->stream->readAsync(self->buffers[previous], self->sizes[previous] + 4);
    }
    for (i = 0; i < 6; i++) {
        self->video->luma[i]   = self->luma[self->slots[i]];
        self->video->chroma[i] = self->chroma[self->slots[i]];
    }
    self->packetCount = self->channels * self->packets[self->current];
    return 1;
}
}
