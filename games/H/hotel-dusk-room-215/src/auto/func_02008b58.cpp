#include "m2c.h"

class Listener {
public:
    virtual ~Listener();
    virtual void OnLoad(s32 id, void *buffer, s32 size);
};

struct FileHandle {
    s32 unk_00[3];
    u32 flags;
    s32 unk_10[5];
    s32 start;
    s32 end;
    s32 unk_2C[7];
};

struct Request {
    s32 id;
    FileHandle file;
    s32 state;
    s32 size;
    char name[0x40];
    s32 offset;
    s32 heap;
    u8 *buffer;
    s32 compressed;
    s32 unk_A4[2];
    s32 fullSize;
    s32 stream[4];
    Request *next;
    Listener *listener;
};

struct Decoder;

struct Loader {
    Request *current;
    Request *last;
    Request *done;
    s32 unk_0C;
    Decoder *decoder;
};

struct System {
    s8 unk_00[0x50];
    s32 step;
};

extern "C" {
void *func_02004eb0(s32);
void *func_02004ef0(s32);
void func_02004f30(void *);
void func_02004f60(void *);
void func_02004fd0(void *);
u8 *func_020051a8(void *, s32, s32, s32, u8);
void func_0200aca4(void *, s32);
void func_0200acec(void *, s32);
void func_0209a0c0(const char *, ...);
void func_0209a0d0(const char *, ...);
void func_0209a0e0(s32);
void func_020c334c(void);
s32 func_020c3e40(void *, void *, s32);
void func_020c3eec(void *, u8 *, u32 *);
s32 func_020c6d00(FileHandle *, s32, s32);
s32 func_020c6d6c(FileHandle *, void *, s32);
s32 func_020c6d7c(FileHandle *, void *, s32);
s32 func_020c6ea8(FileHandle *);
s32 func_020c6ef0(FileHandle *, const char *);
Decoder *func_ov000_01ffc0f4(Decoder *);
void func_ov000_01ffc100(Decoder *);
void func_ov000_01ffc114(Decoder *, s32, void *);
s32 func_ov000_01ffc218(Decoder *, s32);
u8 *func_ov000_01ffc270(Decoder *);
extern const char data_020e77d0[];
extern const char data_020e77f4[];
extern const char data_020e7814[];
extern const char data_020e7840[];
extern const char data_020e7868[];
extern const char data_020e7884[];
extern const char data_020e7888[];
extern const char data_020e78a4[];
extern u8 data_020fd878[];
extern System data_020fda08;
extern u8 data_020fdb18[];

struct Decoder {
    s32 unk_00[4];
};

static inline u8 *AllocBuffer(Request *req, s32 size) {
    u8 *p = func_020051a8(data_020fd878, req->heap, size + 1, 0, 1);

    if (p != 0) {
        p[req->size] = 0;
    }
    return p;
}

static inline s32 IsBusy(const FileHandle *file) {
    return (file->flags & 1) != 0 ? 1 : 0;
}

void func_02008b58(Loader *self) {
    Request *req = self->current;

    if (req == 0) {
        return;
    }
    switch (req->state) {
        case 0: {
            s32 failed = 0;
            u8 *p;

            do {
                func_0200aca4(data_020fdb18, 11);
                if (func_020c6ef0(&req->file, req->name) == 0) {
                    func_0209a0d0(data_020e77d0, req->name);
                    failed = 1;
                    goto opened;
                }
                func_0200acec(data_020fdb18, 11);
            } while (req->state == 10);
            if (req->size == 0) {
                req->size = req->file.end - req->file.start;
                if (req->size == 0) {
                    func_0209a0d0(data_020e77f4);
                    failed = 1;
                    goto opened;
                }
            } else {
                func_020c6d00(&req->file, req->offset, 0);
            }
            if (req->buffer == 0) {
                data_020fda08.step = 0x834;
                p                  = AllocBuffer(req, req->size);
                if (p == 0) {
                    func_0209a0d0(data_020e7814, req->name, req->heap, req->size);
                    failed = 1;
                    goto opened;
                }
                req->buffer = p;
            }
            req->state = 1;
        opened:
            if (failed != 0) {
                req->state = 10;
            }
            break;
        }
        case 1:
            if (func_020c6d7c(&req->file, req->buffer, req->size) != -1) {
                req->state = 2;
            } else {
                func_0209a0d0(data_020e7840, req->name);
                req->state = 10;
            }
            break;
        case 2:
            if (IsBusy(&req->file) == 0) {
                func_0209a0d0(data_020e7868, req->name);
                func_0209a0e0(req->size);
                func_0209a0c0(data_020e7884);
                if (req->compressed != 0) {
                    req->state = 3;
                } else if (req->listener == 0) {
                    req->state = 5;
                } else {
                    s32 id     = req->id;
                    u8 *buffer = req->buffer;
                    s32 size   = req->size;

                    data_020fda08.step = 0x838;
                    req->listener->OnLoad(id, buffer, size);
                    req->listener = 0;
                    req->state    = 6;
                }
                func_020c6ea8(&req->file);
            }
            break;
        case 3: {
            Decoder *decoder;

            data_020fda08.step = 0x835;
            decoder            = (Decoder *) func_02004eb0(0x10);
            if (decoder != 0) {
                decoder = func_ov000_01ffc0f4(decoder);
            }
            self->decoder      = decoder;
            data_020fda08.step = 0x836;
            func_ov000_01ffc114(self->decoder, 0, req->buffer);
            req->state = 4;
            break;
        }
        case 4:
            data_020fda08.step = 0x837;
            if (func_ov000_01ffc218(self->decoder, req->compressed) != 0) {
                u8 *p            = func_ov000_01ffc270(self->decoder);
                Decoder *decoder = self->decoder;

                if (decoder != 0) {
                    func_ov000_01ffc100(decoder);
                    func_02004f30(decoder);
                }
                func_02004fd0(req->buffer);
                req->buffer = p;
                if (req->listener == 0) {
                    req->state = 5;
                } else {
                    req->listener->OnLoad(req->id, req->buffer, req->size);
                    req->listener = 0;
                    req->state    = 6;
                }
            }
            break;
        case 7: {
            s32 failed = 0;
            u32 header;
            u8 *p;

            func_0200aca4(data_020fdb18, 11);
            if (func_020c6ef0(&req->file, req->name) == 0) {
                func_0209a0d0(data_020e77d0, req->name);
                failed = 1;
                goto started;
            }
            func_0200acec(data_020fdb18, 11);
            func_020c6d00(&req->file, req->offset, 0);
            func_020c6d6c(&req->file, &header, 4);
            req->fullSize = header >> 8;
            func_0209a0c0(data_020e7888);
            p = AllocBuffer(req, req->fullSize);
            if (p == 0) {
                func_0209a0d0(data_020e7814, req->name, req->heap, req->size);
                failed = 1;
                goto started;
            }
            req->buffer = p;
            func_020c3eec(req->stream, req->buffer, &header);
            req->state = 8;
        started:
            if (failed != 0) {
                req->state = 10;
            }
            break;
        }
        case 8: {
            void *chunk = func_02004ef0(0x400);
            s32 count;
            s32 i;

            for (i = 0; i < 24; i++) {
                count = func_020c6d6c(&req->file, chunk, 0x400);

                if (count <= 0) {
                    func_020c334c();
                }
                if (func_020c3e40(req->stream, chunk, count) == 0) {
                    func_0209a0c0(data_020e78a4);
                    if (req->listener == 0) {
                        req->state = 5;
                    } else {
                        req->listener->OnLoad(req->id, req->buffer, req->fullSize);
                        req->listener = 0;
                        req->state    = 6;
                    }
                    func_020c6ea8(&req->file);
                    break;
                }
            }
            func_02004f60(chunk);
            break;
        }
    }
    data_020fda08.step = 0;
    if (req->state == 5 || req->state == 10 || req->state == 6) {
        self->current = req->next;
        if (self->current == 0) {
            self->last = 0;
        }
        if (req->state == 6) {
            func_02004f30(req);
        } else {
            req->next = 0;
            if (self->done == 0) {
                self->done = req;
            } else {
                Request *p = self->done;

                while (p->next != 0) {
                    p = p->next;
                }
                p->next = req;
            }
        }
    }
    data_020fda08.step = 0;
}
}
