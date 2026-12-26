/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Clock {
    s32 unk_00;
    s32 unk_04;
    volatile s32 ticks;
};

struct Player {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void restart();
    virtual void v17();
    virtual void v18();
    virtual int readHeader(void *stream);
    virtual void decodeAudio(void *stream);
    virtual void decodeVideo(void *stream, u16 *buffer);
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void rewind(void *stream);
    virtual void v27();
    virtual void beginFrame(void *stream);
    virtual void onFadeDone();
    virtual void onReady();

    /* 0x004 */ u8 unk_004[0xE4];
    /* 0x0E8 */ u32 frameCount;
    /* 0x0EC */ u8 unk_0EC[8];
    /* 0x0F4 */ u16 channels;
    /* 0x0F6 */ u8 unk_0F6[2];
    /* 0x0F8 */ u16 blockSize;
    /* 0x0FA */ u8 unk_0FA[2];
    /* 0x0FC */ u32 state;
    /* 0x100 */ u32 frame;
    /* 0x104 */ u32 blocksPerFrame;
    /* 0x108 */ u8 unk_108[8];
    /* 0x110 */ void *streamA;
    /* 0x114 */ void *streamB;
    /* 0x118 */ s32 unk_118;
    /* 0x11C */ u8 unk_11C[4];
    /* 0x120 */ s32 blockCount;
    /* 0x124 */ s32 writePos;
    /* 0x128 */ u16 *bufferL;
    /* 0x12C */ u16 *bufferR;
    /* 0x130 */ s32 written;
    /* 0x134 */ u8 unk_134[4];
    /* 0x138 */ s32 volume;
    /* 0x13C */ u8 dirty;
    /* 0x13D */ u8 channelL;
    /* 0x13E */ u8 channelR;
    /* 0x13F */ u8 unk_13F[5];
    /* 0x144 */ u8 flags;
    /* 0x145 */ u8 fadeWait;
    /* 0x146 */ u8 fadeCount;
    /* 0x147 */ u8 readyCount;
    /* 0x148 */ u8 dual : 1;
    u8 started : 1;
};

extern "C" {
void func_020076f0(int mask, int volume, int arg2);
void func_02007b7c(int arg0);
void func_02005a60(void *start, u32 size);
extern Clock data_020be0b0;

void func_02075808(Player *self) {
    if (self->dirty != 0) {
        if (self->dirty & 1) {
            int mask;
            if (self->channels >= 2) {
                mask = (1 << self->channelL) | (1 << self->channelR);
            } else {
                mask = 1 << self->channelL;
            }
            func_020076f0(mask, (self->volume + 0x800) >> 12, 0);
            func_02007b7c(1);
        }
        self->dirty = 0;
    }
    if (self->state == 2 || self->state == 3) {
        if (self->frame < self->frameCount) {
            if (self->readHeader(self->streamA)) {
                if (self->dual) {
                    self->readHeader(self->streamB);
                }
                self->frame++;
                self->beginFrame(self->streamA);
                self->decodeAudio(self->streamA);
                if (self->dual) {
                    self->decodeAudio(self->streamB);
                }
                for (u32 i = 0; i < self->blocksPerFrame; i++) {
                    if (self->started) {
                        while (self->blockCount - (self->written - data_020be0b0.ticks) == 0) {
                        }
                    }
                    self->decodeVideo(self->streamA, self->bufferL + self->writePos);
                    if (self->channels >= 2) {
                        self->decodeVideo(self->streamA, self->bufferR + self->writePos);
                    }
                    func_02005a60(self->bufferL + self->writePos, self->blockSize * 2);
                    if (self->channels >= 2) {
                        func_02005a60(self->bufferR + self->writePos, self->blockSize * 2);
                    }
                    self->writePos += self->blockSize;
                    if (self->writePos == self->blockCount * self->blockSize) {
                        self->writePos = 0;
                    }
                    self->written++;
                }
            }
            self->unk_118++;
            if (self->frame == self->frameCount && (self->flags & 1)) {
                self->rewind(self->streamA);
                if (self->dual) {
                    self->rewind(self->streamB);
                }
                self->frame = 0;
            }
        } else if (!(self->flags & 1)) {
            self->restart();
        }
    }
    if (self->state == 6) {
        if (++self->fadeCount >= self->fadeWait) {
            self->onFadeDone();
            self->fadeCount = 0;
        }
    }
    if (self->state == 3) {
        if (++self->readyCount >= 1) {
            self->onReady();
            self->readyCount = 0;
        }
    }
}
}
