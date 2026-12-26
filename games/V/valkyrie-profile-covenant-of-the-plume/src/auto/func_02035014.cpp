/* compiler: 2.0/sp2p2 */
/* CRI File System: runs the load state machine of a CPK file (header, toc, etoc). */
#include "m2c.h"

struct Stream {
    virtual void release(s32 *err);
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void attach(s32 source, s32 *err);
    virtual void f6();
    virtual void f7();
    virtual void read(void *buffer, s64 size, s32 *err);
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual s32 getError(s32 *err);
    virtual s32 getReadStatus(s32 *err);
    virtual s32 getSeekStatus(s32 *err);
    virtual s32 isOpened(s32 *err);
    virtual void f17();
    virtual void seek(s64 offset, s32 origin, s32 *err);
};

struct Reader {
    s32 heap;
    s32 state;
    s32 unk_08;
    Stream *stream;
    void *header;
    void *toc;
    void *etoc;
    u8 binder[8];
    u8 files[0x50];
    u8 contents[8];
    u8 extraContents[8];
};

extern "C" {
void *func_0202c1c4(s32 heap, s32 size, const char *name, s32 align);
void func_0202ce80(s32 level, const char *message);
void func_0202cf18(s32 level, const char *message, s32 code);
s64 func_02034a30(void *files);
s64 func_02034a40(void *files);
s64 func_02034a50(void *files);
s64 func_02034a60(void *files);
s32 func_02034a80(void *files, void *contents, void *data, s32 heap);
s32 func_02034aa4(void *files, void *contents, void *data, s32 heap);
s32 func_02034b04(void *binder, void *files, void *data, s32 heap);
void func_02034d84(s32 heap, void **buffer);
extern const char data_02098bf8[];
extern const char data_02098c08[];
extern const char data_02098c30[];
extern const char data_02098c3c[];
extern const char data_02098c4c[];
extern const char data_02098c58[];
extern s32 data_020b3868;

void func_02035014(Reader *reader, s32 *err) {
    s32 state;

    *err  = 0;
    state = reader->state;
    switch (state) {
        case 0:
            break;
        case 1:
            if (reader->stream->isOpened(err) == 1) {
                state = 2;
            }
            break;
        case 2:
            reader->header = func_0202c1c4(reader->heap, 0x800, data_02098bf8, 32);
            if (reader->header == NULL) {
                func_0202ce80(0, data_02098c08);
                *err          = -3;
                reader->state = -1;
            } else {
                reader->stream->read(reader->header, 0x800, &data_020b3868);
                state = 3;
            }
            break;
        case 3:
            if (reader->stream->getReadStatus(err) == 2) {
                if (func_02034b04(reader->binder, reader->files, reader->header, reader->heap) == 1) {
                    if (func_02034a40(reader->files) != 0) {
                        state = 4;
                    } else if (func_02034a60(reader->files) != 0) {
                        state = 6;
                    }
                }
                func_02034d84(reader->heap, &reader->header);
            }
            break;
        case 4: {
            s64 offset = func_02034a30(reader->files);
            s64 size   = func_02034a40(reader->files);
            reader->stream->seek(offset, 0, err);
            if ((size & 0x1F) != 0) {
                size = ((size >> 5) + 1) << 5;
            }
            reader->toc = func_0202c1c4(reader->heap, size, data_02098c30, 32);
            if (reader->toc == NULL) {
                func_0202cf18(0, data_02098c3c, -3);
                state = -1;
            } else {
                reader->stream->read(reader->toc, size, &data_020b3868);
                state = 5;
            }
            break;
        }
        case 5:
            if (reader->stream->getReadStatus(err) == 2) {
                if (func_02034a80(reader->files, reader->contents, reader->toc, reader->heap) == 1) {
                    if (func_02034a60(reader->files) != 0) {
                        state = 6;
                    } else {
                        state = 8;
                    }
                }
            }
            break;
        case 6:
            if (reader->stream->getReadStatus(err) == 2) {
                s64 offset = func_02034a50(reader->files);
                s64 size   = func_02034a60(reader->files);
                reader->stream->seek(offset, 0, err);
                if ((size & 0x1F) != 0) {
                    size = ((size >> 5) + 1) << 5;
                }
                reader->etoc = func_0202c1c4(reader->heap, size, data_02098c4c, 32);
                if (reader->etoc == NULL) {
                    func_0202cf18(0, data_02098c58, -3);
                    state = -1;
                } else {
                    reader->stream->read(reader->etoc, size, &data_020b3868);
                    state = 7;
                }
            }
            break;
        case 7:
            if (reader->stream->getReadStatus(err) == 2) {
                if (func_02034aa4(reader->files, reader->extraContents, reader->etoc, reader->heap) == 1) {
                    state = 8;
                }
            }
            break;
        case 8:
            break;
        default:
            if (reader->stream != NULL) {
                reader->stream->release(err);
                reader->stream = 0;
            }
            *err = -1;
            break;
    }
    if (reader->stream != NULL) {
        if (reader->stream->getError(err) == 4 || reader->stream->getReadStatus(err) == 4 ||
            reader->stream->getSeekStatus(err) == 4) {
            state = -1;
        }
    }
    reader->state = state;
}
}
