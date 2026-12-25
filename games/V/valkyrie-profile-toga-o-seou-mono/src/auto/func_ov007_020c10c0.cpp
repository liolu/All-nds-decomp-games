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

int func_ov007_020c10c0(Movie *self, void *dst, int stride, int filter) {
    Filter args;

    if (self->shownFrames >= self->decodedFrames) {
        return 0;
    }
    if (filter != 0) {
        if (self->lumaOut == 0) {
            self->lumaOut = func_ov007_020c0014(self->height << 8);
            if (self->lumaOut == 0) {
                return 0;
            }
        }
        if (self->chromaOut == 0) {
            self->chromaOut = func_ov007_020c0014((self->height >> 1) << 8);
            if (self->chromaOut == 0) {
                return 0;
            }
        }
        args.luma      = self->luma[self->shownSlot];
        args.chroma    = self->chroma[self->shownSlot];
        args.lumaOut   = self->lumaOut;
        args.chromaOut = self->chromaOut;
        args.width     = self->width;
        args.height    = self->height;
        args.quantizer = self->quantizers[self->shownSlot];
        args.table     = func_ov007_020c1ccc();
        if (filter == 2) {
            args.fast = 0;
        } else {
            args.fast = 1;
        }
        func_ov007_020ce26c(&args);
        self->picture.luma   = self->lumaOut;
        self->picture.chroma = self->chromaOut;
    } else {
        self->picture.luma   = self->luma[self->shownSlot];
        self->picture.chroma = self->chroma[self->shownSlot];
    }
    self->picture.dst    = dst;
    self->picture.stride = stride * 2;
    func_ov007_020c1554(&self->picture);
    self->shownFrames++;
    self->shownSlot++;
    if (self->shownSlot == self->slotCount) {
        self->shownSlot = 0;
    }
    return 1;
}
}
