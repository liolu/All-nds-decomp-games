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

    /* 0x04 */ int unk_04;
    /* 0x08 */ int position;

    int tell() const {
        return position;
    }
};

struct KeyFrame {
    /* 0x00 */ int frame;
    /* 0x04 */ int offset;
};

struct VideoDecoder {
    /* 0x000 */ u16 *src;
    /* 0x004 */ int width;
    /* 0x008 */ int height;
    /* 0x00C */ void *luma[6];
    /* 0x024 */ void *chroma[6];
    /* 0x03C */ const void *tables;
    /* 0x040 */ const void *unk_040;
    /* 0x044 */ const u8 *unk_044;
    /* 0x048 */ int unk_048[0xDB];
    /* 0x3B4 */ int quantizer;
    /* 0x3B8 */ int unk_3B8[0x27];
};

struct AudioDecoder {
    /* 0x00 */ u16 *src;
    /* 0x04 */ s16 *dst;
    /* 0x0008 */ int unk_0008[0x71];
    /* 0x01CC */ int unk_01CC;
    /* 0x01D0 */ int unk_01D0[0x1BC];
    /* 0x08C0 */ u8 codebook[0xC34];
    /* 0x14F4 */ int unk_14F4;
};

struct Picture {
    /* 0x00 */ void *luma;
    /* 0x04 */ void *chroma;
    /* 0x08 */ void *dst;
    /* 0x0C */ int stride;
    /* 0x10 */ int width;
    /* 0x14 */ int height;
    /* 0x18 */ const void *clamp;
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
    /* 0x08 */ char type[2];
    /* 0x0A */ u16 version;
    /* 0x0C */ u32 frameCount;
    /* 0x10 */ u32 width;
    /* 0x14 */ u32 height;
    /* 0x18 */ int frameRate;
    /* 0x1C */ u16 audioCodec;
    /* 0x1E */ u16 channels;
    /* 0x20 */ int sampleRate;
    /* 0x24 */ int maxFrameSize;
    /* 0x28 */ int codebookOffset;
    /* 0x2C */ int keyFrameOffset;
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
void func_02007164(int value, void *dst, u32 size);
void func_02007234(void *dst, int value, u32 size);
void *func_ov007_020c0014(int size);
int (*func_ov007_020c1b70(void))(VideoDecoder *video);
const void *func_ov007_020c1bec(void);
const void *func_ov007_020c1c5c(void);
const u8 *func_ov007_020c1ccc(void);
extern const u8 data_ov007_020c5bd0[];

/* Opens a "MODS" file and allocates the buffers of the player. */
int func_ov007_020c066c(Movie *self, Stream *stream, u32 slotCount) {
    self->stream     = stream;
    self->dataOffset = stream->position;
    if (self->stream->read(self->magic, 0x30) == 0) {
        return 0;
    }
    if (self->magic[0] != 'M' || self->magic[1] != 'O' || self->magic[2] != 'D' || self->magic[3] != 'S' ||
        self->type[0] != 'N' || (self->type[1] != '2' && self->type[1] != '3') || self->version != 10) {
        return 0;
    }
    if (self->type[0] == 'N' && self->type[1] == '3') {
        char tag[2];
        u16 length;

        do {
            if (self->stream->read(tag, 2) == 0) {
                return 0;
            }
            if (self->stream->read(&length, 2) == 0) {
                return 0;
            }
            if (self->stream->seek(self->stream->tell() + length * 4) == 0) {
                return 0;
            }
        } while (tag[0] != 'H' || tag[1] != 'E');
    }
    if (self->audioCodec != 0 && self->audioCodec != 1 && self->audioCodec != 2) {
        return 0;
    }
    self->video = (VideoDecoder *) func_ov007_020c0014(sizeof(VideoDecoder));
    func_02007164(0, self->video, sizeof(VideoDecoder));
    self->decode         = func_ov007_020c1b70();
    self->video->tables  = func_ov007_020c1bec();
    self->video->unk_040 = data_ov007_020c5bd0 - 0x2100;
    self->video->unk_044 = func_ov007_020c1ccc() + 0x40;
    self->picture.width  = self->width;
    self->picture.height = self->height;
    self->picture.clamp  = func_ov007_020c1c5c();
    self->video->width   = self->width;
    self->video->height  = self->height;
    if (self->width > 0x100) {
        return 0;
    }
    if (slotCount < 6) {
        return 0;
    }
    self->slotCount = slotCount;
    self->luma      = (void **) func_ov007_020c0014(slotCount * 4);
    if (self->luma == 0) {
        return 0;
    }
    self->chroma = (void **) func_ov007_020c0014(self->slotCount * 4);
    if (self->chroma == 0) {
        return 0;
    }
    for (u32 i = 0; i < self->slotCount; i++) {
        self->luma[i] = func_ov007_020c0014(self->height * 0x100);
        if (self->luma[i] == 0) {
            return 0;
        }
        self->chroma[i] = func_ov007_020c0014(self->height / 2 * 0x100);
        if (self->chroma[i] == 0) {
            return 0;
        }
        func_02007164(0, self->luma[i], self->height * 0x100);
        func_02007234(self->chroma[i], 0x80, self->height / 2 * 0x100);
    }
    self->quantizers = (int *) func_ov007_020c0014(self->slotCount * 4);
    if (self->quantizers == 0) {
        return 0;
    }
    self->frame    = 0;
    self->slots[0] = 0;
    for (int i = 1; i < 6; i++) {
        self->slots[i] = self->slotCount - i;
    }
    self->shownSlot     = 0;
    self->decodedFrames = 0;
    self->shownFrames   = 0;
    for (int i = 0; i < 2; i++) {
        self->buffers[i] = (u8 *) func_ov007_020c0014(self->maxFrameSize + 0x400);
        if (self->buffers[i] == 0) {
            return 0;
        }
    }
    if (self->audioCodec != 0) {
        self->audio = (AudioDecoder *) func_ov007_020c0014(self->channels * sizeof(AudioDecoder));
        if (self->audio == 0) {
            return 0;
        }
        func_02007164(0, self->audio, self->channels * sizeof(AudioDecoder));
    }
    {
        int position = self->stream->position;

        self->stream->seek(self->keyFrameOffset + self->dataOffset);
        self->keyFrames = (KeyFrame *) func_ov007_020c0014(self->keyFrameCount * sizeof(KeyFrame));
        if (self->stream->read(self->keyFrames, self->keyFrameCount * sizeof(KeyFrame)) == 0) {
            return 0;
        }
        self->stream->seek(position);
    }
    if (self->audioCodec == 1) {
        int i;
        int position = self->stream->position;

        self->stream->seek(self->codebookOffset + self->dataOffset);
        for (i = 0; i < self->channels; i++) {
            if (self->stream->read(self->audio[i].codebook, sizeof(self->audio[i].codebook)) == 0) {
                return 0;
            }
            self->audio[i].unk_14F4 = 2;
        }
        self->stream->seek(position);
    } else if (self->audioCodec == 2) {
        for (int i = 0; i < self->channels; i++) {
            self->audio[i].unk_01CC = 2;
        }
    }
    {
        u32 header;

        self->stream->read(&header, 4);
        self->sizes[0]   = header >> 14;
        self->packets[0] = header & 0x3FFF;
        self->offsets[0] = 0;
        self->stream->read(self->buffers[0], self->sizes[0] + 4);
    }
    self->current = 1;
    return 1;
}
}
