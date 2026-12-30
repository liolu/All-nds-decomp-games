#include "m2c.h"

typedef struct {
    u32 unk_00;
    u32 frameCount;
    u32 unk_08;
    u32 bufferSize;
    u32 unk_10;
    u16 loopStart;
    u16 unk_16;
    u16 loopEnd;
    u8 unk_1A[6];
} Header;

typedef struct {
    u32 offset;
    u32 size;
    u32 unk_08;
    u32 unk_0C;
} Frame;

typedef struct {
    s32 unk_00[3];
    u32 flags;
    s32 unk_10[14];
} Stream;

typedef struct {
    s32 unk_00;
    void *owner;
} Task;

typedef struct {
    s32 unk_00[24];
    s32 busy;
} Clock;

typedef struct {
    u8 unk_000;
    char name[0x87];
    char path[0x80];
    s32 file[0x44];
    Task task;
    s32 unk_220;
    s32 screen;
    s32 state;
    u32 frame;
    s32 paused;
    s32 unk_234;
    u32 timer;
    s32 unk_23C;
    u8 isLastFrame;
    u8 unk_241;
    u8 unk_242[2];
    s32 unpacker[5];
    s16 unk_258;
    s32 current;
    s32 previous;
    u8 unk_264[0x10];
    s32 isArchive;
    s32 unk_278;
    Stream stream;
    Header *header;
    Frame *frames;
    u8 *packed;
    u32 loaded;
    u8 *buffer;
    void *unk_2D8;
    u8 unk_2DC[0x1E];
    u8 isRegistered;
    u8 unk_2FB;
    u64 lastTime;
    s32 reader[10];
    u8 isFirst;
    u8 unk_32D[3];
    s32 unk_330;
    s32 unk_334;
    f32 scale;
    u16 ticks;
} Movie;

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Locks;

s32 func_01ff9144();
s32 func_01ff9158();
s32 func_01ff9930();
s32 func_01ff99ac();
void func_02004f38();
void *func_02004f68();
void func_02004fa8();
s32 func_02006808();
s32 func_02007d0c();
void func_0200ac0c();
void func_0200ac50();
void func_02052b54();
void func_02092814();
u64 func_020931cc(u64 elapsed);
void func_020929b4();
void func_020946b0();
s32 func_020bf4bc();
void func_020c249c();
u64 func_020c2cdc(void);
void func_020c3260();
void func_020c31e0();
void func_020c6b98();
void func_020c6b88();
void func_020c6b78();
s32 func_020d085c();
s32 func_020d09c0();
extern const char data_020fa25c[];
extern u8 *data_020fdb10;
extern Clock data_020fde48;
extern s32 data_020fdf58[];
extern Locks data_021f54b0;

static inline s32 Stream_IsBusy(const Stream *stream) {
    return (stream->flags & 1) ? 1 : 0;
}

static inline void Movie_ClearScreen(Movie *self) {
    func_020c249c(self->buffer, 0x8000);
    func_020bf4bc(0x80);
    func_020c3260(0, self->buffer, 0x06898000, 0x8000);
    func_020c3260(0, 0x06898000, self->buffer + 0xC000, 0x8000);
    data_020fdb10 = self->buffer + 0xC000;
}

static inline void Movie_Register(Movie *self) {
    self->task.owner = self;
    func_02007d0c(&data_020fde48, &self->task);
}

s32 func_02092b88(Movie *self) {
    s32 result = 0;
    const char *name;

    if (self->state == 13) {
        self->current = self->previous;
        return;
    }
    func_02052b54(self->reader);
    func_020946b0(self);
    if (self->state == 12) {
        if (func_020d085c(self->name) != 0) {
            func_020929b4(self);
            self->state   = 1;
            self->unk_234 = 1;
            self->unk_258 = 1;
        } else {
            self->unk_234 = 0;
            result        = 1;
            self->frame++;
            if (self->frame >= self->header->frameCount) {
                self->frame       = self->header->loopEnd - self->header->loopStart + 1;
                self->isLastFrame = 1;
            } else if (self->frame >= self->header->frameCount - 2) {
                self->isLastFrame = 1;
            }
            self->unk_241 = 1;
            self->loaded  = 0;
            self->state   = 4;
        }
    }
    if (self->paused != 1) {
        switch (self->state) {
            case 0:
                name = self->name;
                if (name == NULL || func_020d085c(name) == 0) {
                    break;
                }
                func_020929b4(self);
                self->unk_258 = 1;
                self->unk_234 = 1;
            case 1:
                self->state = 2;
                func_02092814(self);
            case 2:
                if (data_021f54b0.unk_04 != 0) {
                    break;
                }
                data_021f54b0.unk_04++;
                if (self->header != NULL) {
                    func_02004f38(self->header);
                }
                self->header = NULL;
                self->header = func_02004f68(sizeof(Header));
                func_020c6b88(&self->stream, self->header, sizeof(Header));
                self->state = 3;
                if (func_02006808(&data_020fde48) == 2) {
                    Movie_ClearScreen(self);
                }
                func_020c31e0(0, self->buffer, self->header->bufferSize, 0xC000);
                break;
            case 3: {
                u32 size;

                if (data_021f54b0.unk_04 != 0) {
                    break;
                }
                data_021f54b0.unk_04++;
                size         = self->header->frameCount * sizeof(Frame);
                self->frames = func_02004f68(size);
                func_020c6b88(&self->stream, self->frames, size);
                self->loaded      = 0;
                self->frame       = 0;
                self->isLastFrame = 0;
                self->unk_241     = 0;
                self->state       = 4;
                break;
            }
            case 4:
                if (Stream_IsBusy(&self->stream) == 0 && data_021f54b0.unk_04 == 0) {
                    u32 offset;
                    u32 size;
                    u32 rest;

                    data_021f54b0.unk_04++;
                    size   = self->frames[self->frame].size;
                    rest   = size - self->loaded;
                    offset = self->frames[self->frame].offset;
                    if (self->isArchive != 0) {
                        offset += func_01ff99ac(self->file, func_01ff9930(self->file, self->path));
                    }
                    if (self->loaded == 0) {
                        if (self->packed != NULL) {
                            func_02004fa8(self->packed);
                        }
                        self->packed = NULL;
                        self->packed = func_02004f68(size + 0x400);
                        func_020c6b98(&self->stream, offset + self->loaded, 0);
                    }
                    if (self->isFirst == 0) {
                        if (func_02006808(&data_020fde48) == 2) {
                            if (rest > 0x1800) {
                                rest = 0x1800;
                            }
                        } else {
                            if (rest > 0x2000) {
                                rest = 0x2000;
                            }
                        }
                    }
                    self->isFirst = 0;
                    func_020c6b78(&self->stream, self->packed + self->loaded, rest);
                    self->loaded += rest;
                    if (self->loaded >= size) {
                        self->state = 5;
                    }
                }
                break;
            case 5:
                if (Stream_IsBusy(&self->stream) == 0) {
                    if (func_02006808(&data_020fde48) == 2 && self->frame != 0) {
                        Movie_ClearScreen(self);
                    }
                    func_01ff9144(self->unpacker, self->packed, self->buffer, self->unk_2D8);
                    self->state = 6;
                }
                break;
            case 6:
                if (func_01ff9158(self->unpacker, 0x8000) != 0) {
                    self->state = 8;
                }
                break;
        }
    }
    if (self->paused != 1) {
        switch (self->state) {
            case 8:
                if (data_021f54b0.unk_00 == 0) {
                    u64 now     = func_020c2cdc() * 64 / 0x82EA;
                    u64 elapsed = func_020931cc(now - self->lastTime);

                    if (data_020fde48.busy == 0 && elapsed > 120) {
                        self->lastTime = now;
                        data_021f54b0.unk_00++;
                        func_020c249c(self->buffer, 0xC000);
                        self->unk_330 = 0;
                        Movie_Register(self);
                        self->state        = 9;
                        self->isRegistered = 1;
                    }
                }
                break;
            case 9:
                Movie_Register(self);
                self->isRegistered = 1;
                break;
            case 10:
                func_0200ac0c(data_020fdf58, 8);
                if (self->unk_23C == 0) {
                    if (func_020d09c0(self->path, data_020fa25c) == 0) {
                        self->timer += 2;
                    } else if (self->scale == 0.0f) {
                        self->timer++;
                    } else {
                        self->timer = self->scale * self->ticks++;
                    }
                    if (self->timer >= 30) {
                        self->timer   = 0;
                        self->state   = 12;
                        self->unk_234 = 0;
                        self->ticks   = 0;
                    }
                } else {
                    self->timer   = 0;
                    self->state   = 12;
                    self->unk_234 = 0;
                }
                func_0200ac50(data_020fdf58, 8);
                break;
        }
    }
    return result;
}
