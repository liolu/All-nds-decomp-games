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
void *func_02004f44(s32);
void *func_02004f84(s32);
void func_02004fc4(void *);
void func_02004ff4(void *);
void func_02005064(void *);
u8 *func_0200523c(void *, s32, s32, s32, u8);
void func_0200ad6c(void *, s32);
void func_0200adb4(void *, s32);
void func_0209bc04(const char *, ...);
void func_0209bc14(const char *, ...);
void func_0209bc24(s32);
void func_020c54f4(void);
s32 func_020c5fe8(void *, void *, s32);
void func_020c6094(void *, u8 *, u32 *);
s32 func_020c8ea8(FileHandle *, s32, s32);
s32 func_020c8f14(FileHandle *, void *, s32);
s32 func_020c8f24(FileHandle *, void *, s32);
s32 func_020c9050(FileHandle *);
s32 func_020c9098(FileHandle *, const char *);
Decoder *func_ov000_01ffc0f4(Decoder *);
void func_ov000_01ffc100(Decoder *);
void func_ov000_01ffc114(Decoder *, s32, void *);
s32 func_ov000_01ffc218(Decoder *, s32);
u8 *func_ov000_01ffc270(Decoder *);
extern const char data_020ea4f0[];
extern const char data_020ea514[];
extern const char data_020ea534[];
extern const char data_020ea560[];
extern const char data_020ea588[];
extern const char data_020ea5a4[];
extern const char data_020ea5a8[];
extern const char data_020ea5c4[];
extern u8 data_02100d58[];
extern System data_02100ee8;
extern u8 data_02100ff8[];

struct Decoder {
    s32 unk_00[4];
};

static inline u8 *AllocBuffer(Request *req, s32 size) {
    u8 *p = func_0200523c(data_02100d58, req->heap, size + 1, 0, 1);

    if (p != 0) {
        p[req->size] = 0;
    }
    return p;
}

static inline s32 IsBusy(const FileHandle *file) {
    return (file->flags & 1) != 0 ? 1 : 0;
}

void func_02008bec(Loader *self) {
    Request *req = self->current;

    if (req == 0) {
        return;
    }
    switch (req->state) {
        case 0: {
            s32 failed = 0;
            u8 *p;

            do {
                func_0200ad6c(data_02100ff8, 11);
                if (func_020c9098(&req->file, req->name) == 0) {
                    func_0209bc14(data_020ea4f0, req->name);
                    failed = 1;
                    goto opened;
                }
                func_0200adb4(data_02100ff8, 11);
            } while (req->state == 10);
            if (req->size == 0) {
                req->size = req->file.end - req->file.start;
                if (req->size == 0) {
                    func_0209bc14(data_020ea514);
                    failed = 1;
                    goto opened;
                }
            } else {
                func_020c8ea8(&req->file, req->offset, 0);
            }
            if (req->buffer == 0) {
                data_02100ee8.step = 0x834;
                p                  = AllocBuffer(req, req->size);
                if (p == 0) {
                    func_0209bc14(data_020ea534, req->name, req->heap, req->size);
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
            if (func_020c8f24(&req->file, req->buffer, req->size) != -1) {
                req->state = 2;
            } else {
                func_0209bc14(data_020ea560, req->name);
                req->state = 10;
            }
            break;
        case 2:
            if (IsBusy(&req->file) == 0) {
                func_0209bc14(data_020ea588, req->name);
                func_0209bc24(req->size);
                func_0209bc04(data_020ea5a4);
                if (req->compressed != 0) {
                    req->state = 3;
                } else if (req->listener == 0) {
                    req->state = 5;
                } else {
                    s32 id     = req->id;
                    u8 *buffer = req->buffer;
                    s32 size   = req->size;

                    data_02100ee8.step = 0x838;
                    req->listener->OnLoad(id, buffer, size);
                    req->listener = 0;
                    req->state    = 6;
                }
                func_020c9050(&req->file);
            }
            break;
        case 3: {
            Decoder *decoder;

            data_02100ee8.step = 0x835;
            decoder            = (Decoder *) func_02004f44(0x10);
            if (decoder != 0) {
                decoder = func_ov000_01ffc0f4(decoder);
            }
            self->decoder      = decoder;
            data_02100ee8.step = 0x836;
            func_ov000_01ffc114(self->decoder, 0, req->buffer);
            req->state = 4;
            break;
        }
        case 4:
            data_02100ee8.step = 0x837;
            if (func_ov000_01ffc218(self->decoder, req->compressed) != 0) {
                u8 *p            = func_ov000_01ffc270(self->decoder);
                Decoder *decoder = self->decoder;

                if (decoder != 0) {
                    func_ov000_01ffc100(decoder);
                    func_02004fc4(decoder);
                }
                func_02005064(req->buffer);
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

            func_0200ad6c(data_02100ff8, 11);
            if (func_020c9098(&req->file, req->name) == 0) {
                func_0209bc14(data_020ea4f0, req->name);
                failed = 1;
                goto started;
            }
            func_0200adb4(data_02100ff8, 11);
            func_020c8ea8(&req->file, req->offset, 0);
            func_020c8f14(&req->file, &header, 4);
            req->fullSize = header >> 8;
            func_0209bc04(data_020ea5a8);
            p = AllocBuffer(req, req->fullSize);
            if (p == 0) {
                func_0209bc14(data_020ea534, req->name, req->heap, req->size);
                failed = 1;
                goto started;
            }
            req->buffer = p;
            func_020c6094(req->stream, req->buffer, &header);
            req->state = 8;
        started:
            if (failed != 0) {
                req->state = 10;
            }
            break;
        }
        case 8: {
            void *chunk = func_02004f84(0x400);
            s32 count;
            s32 i;

            for (i = 0; i < 24; i++) {
                count = func_020c8f14(&req->file, chunk, 0x400);

                if (count <= 0) {
                    func_020c54f4();
                }
                if (func_020c5fe8(req->stream, chunk, count) == 0) {
                    func_0209bc04(data_020ea5c4);
                    if (req->listener == 0) {
                        req->state = 5;
                    } else {
                        req->listener->OnLoad(req->id, req->buffer, req->fullSize);
                        req->listener = 0;
                        req->state    = 6;
                    }
                    func_020c9050(&req->file);
                    break;
                }
            }
            func_02004ff4(chunk);
            break;
        }
    }
    data_02100ee8.step = 0;
    if (req->state == 5 || req->state == 10 || req->state == 6) {
        self->current = req->next;
        if (self->current == 0) {
            self->last = 0;
        }
        if (req->state == 6) {
            func_02004fc4(req);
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
    data_02100ee8.step = 0;
}
}
