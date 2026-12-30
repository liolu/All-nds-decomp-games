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
void *func_02004e98(s32);
void *func_02004ed8(s32);
void func_02004f18(void *);
void func_02004f48(void *);
void func_02004fb8(void *);
u8 *func_02005190(void *, s32, s32, s32, u8);
void func_0200acc0(void *, s32);
void func_0200ad08(void *, s32);
void func_0209a0c8(const char *, ...);
void func_0209a0d8(const char *, ...);
void func_0209a0e8(s32);
void func_020c3638(void);
s32 func_020c412c(void *, void *, s32);
void func_020c41d8(void *, u8 *, u32 *);
s32 func_020c6fec(FileHandle *, s32, s32);
s32 func_020c7058(FileHandle *, void *, s32);
s32 func_020c7068(FileHandle *, void *, s32);
s32 func_020c7194(FileHandle *);
s32 func_020c71dc(FileHandle *, const char *);
Decoder *func_ov000_01ffc230(Decoder *);
void func_ov000_01ffc23c(Decoder *);
void func_ov000_01ffc250(Decoder *, s32, void *);
s32 func_ov000_01ffc354(Decoder *, s32);
u8 *func_ov000_01ffc3ac(Decoder *);
extern const char data_020e79b0[];
extern const char data_020e79d4[];
extern const char data_020e79f4[];
extern const char data_020e7a20[];
extern const char data_020e7a48[];
extern const char data_020e7a64[];
extern const char data_020e7a68[];
extern const char data_020e7a84[];
extern u8 data_020fdd78[];
extern System data_020fdf08;
extern u8 data_020fe018[];

struct Decoder {
    s32 unk_00[4];
};

static inline u8 *AllocBuffer(Request *req, s32 size) {
    u8 *p = func_02005190(data_020fdd78, req->heap, size + 1, 0, 1);

    if (p != 0) {
        p[req->size] = 0;
    }
    return p;
}

static inline s32 IsBusy(const FileHandle *file) {
    return (file->flags & 1) != 0 ? 1 : 0;
}

void func_02008b40(Loader *self) {
    Request *req = self->current;

    if (req == 0) {
        return;
    }
    switch (req->state) {
        case 0: {
            s32 failed = 0;
            u8 *p;

            do {
                func_0200acc0(data_020fe018, 11);
                if (func_020c71dc(&req->file, req->name) == 0) {
                    func_0209a0d8(data_020e79b0, req->name);
                    failed = 1;
                    goto opened;
                }
                func_0200ad08(data_020fe018, 11);
            } while (req->state == 10);
            if (req->size == 0) {
                req->size = req->file.end - req->file.start;
                if (req->size == 0) {
                    func_0209a0d8(data_020e79d4);
                    failed = 1;
                    goto opened;
                }
            } else {
                func_020c6fec(&req->file, req->offset, 0);
            }
            if (req->buffer == 0) {
                data_020fdf08.step = 0x834;
                p                  = AllocBuffer(req, req->size);
                if (p == 0) {
                    func_0209a0d8(data_020e79f4, req->name, req->heap, req->size);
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
            if (func_020c7068(&req->file, req->buffer, req->size) != -1) {
                req->state = 2;
            } else {
                func_0209a0d8(data_020e7a20, req->name);
                req->state = 10;
            }
            break;
        case 2:
            if (IsBusy(&req->file) == 0) {
                func_0209a0d8(data_020e7a48, req->name);
                func_0209a0e8(req->size);
                func_0209a0c8(data_020e7a64);
                if (req->compressed != 0) {
                    req->state = 3;
                } else if (req->listener == 0) {
                    req->state = 5;
                } else {
                    s32 id     = req->id;
                    u8 *buffer = req->buffer;
                    s32 size   = req->size;

                    data_020fdf08.step = 0x838;
                    req->listener->OnLoad(id, buffer, size);
                    req->listener = 0;
                    req->state    = 6;
                }
                func_020c7194(&req->file);
            }
            break;
        case 3: {
            Decoder *decoder;

            data_020fdf08.step = 0x835;
            decoder            = (Decoder *) func_02004e98(0x10);
            if (decoder != 0) {
                decoder = func_ov000_01ffc230(decoder);
            }
            self->decoder      = decoder;
            data_020fdf08.step = 0x836;
            func_ov000_01ffc250(self->decoder, 0, req->buffer);
            req->state = 4;
            break;
        }
        case 4:
            data_020fdf08.step = 0x837;
            if (func_ov000_01ffc354(self->decoder, req->compressed) != 0) {
                u8 *p            = func_ov000_01ffc3ac(self->decoder);
                Decoder *decoder = self->decoder;

                if (decoder != 0) {
                    func_ov000_01ffc23c(decoder);
                    func_02004f18(decoder);
                }
                func_02004fb8(req->buffer);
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

            func_0200acc0(data_020fe018, 11);
            if (func_020c71dc(&req->file, req->name) == 0) {
                func_0209a0d8(data_020e79b0, req->name);
                failed = 1;
                goto started;
            }
            func_0200ad08(data_020fe018, 11);
            func_020c6fec(&req->file, req->offset, 0);
            func_020c7058(&req->file, &header, 4);
            req->fullSize = header >> 8;
            func_0209a0c8(data_020e7a68);
            p = AllocBuffer(req, req->fullSize);
            if (p == 0) {
                func_0209a0d8(data_020e79f4, req->name, req->heap, req->size);
                failed = 1;
                goto started;
            }
            req->buffer = p;
            func_020c41d8(req->stream, req->buffer, &header);
            req->state = 8;
        started:
            if (failed != 0) {
                req->state = 10;
            }
            break;
        }
        case 8: {
            void *chunk = func_02004ed8(0x400);
            s32 count;
            s32 i;

            for (i = 0; i < 24; i++) {
                count = func_020c7058(&req->file, chunk, 0x400);

                if (count <= 0) {
                    func_020c3638();
                }
                if (func_020c412c(req->stream, chunk, count) == 0) {
                    func_0209a0c8(data_020e7a84);
                    if (req->listener == 0) {
                        req->state = 5;
                    } else {
                        req->listener->OnLoad(req->id, req->buffer, req->fullSize);
                        req->listener = 0;
                        req->state    = 6;
                    }
                    func_020c7194(&req->file);
                    break;
                }
            }
            func_02004f48(chunk);
            break;
        }
    }
    data_020fdf08.step = 0;
    if (req->state == 5 || req->state == 10 || req->state == 6) {
        self->current = req->next;
        if (self->current == 0) {
            self->last = 0;
        }
        if (req->state == 6) {
            func_02004f18(req);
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
    data_020fdf08.step = 0;
}
}
