/* compiler: 2.0/sp2p2 */
/* CRI File System: opens a file reader through a device and restores its pending range. */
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
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void setRange(s64 offset, s64 size, s32 *err);
};

struct Device {
    virtual Stream *createStream(s32 *err);
};

struct Reader {
    s32 unk_00;
    s32 state;
    s32 unk_08;
    Stream *stream;
    s32 unk_10[33];
    s64 offset;
    s64 size;
};

extern "C" {
void func_0202ce80(s32 level, const char *message);
void func_02034d20(Stream **stream);
void func_02034fdc(Reader *reader);
s32 func_0203545c(Reader *reader);
extern const char data_02098b98[];
extern const char data_02098bd0[];
extern s32 data_020b3868;

s32 func_02034e48(Reader *reader, Device *device, s32 source, s64 offset, s64 size) {
    s32 err;

    if (reader->state == 8 || func_0203545c(reader) == 1) {
        func_02034fdc(reader);
    }
    if (reader->state != 0) {
        func_0202ce80(0, data_02098b98);
        return 0;
    }
    func_02034d20(&reader->stream);
    reader->stream = device->createStream(&err);
    if (reader->stream == NULL || err != 0) {
        func_0202ce80(0, data_02098bd0);
        return 0;
    }
    reader->stream->attach(source, &err);
    if (err != 0) {
        reader->stream->release(&data_020b3868);
        return 0;
    }
    if (reader->offset != 0 && reader->size != 0) {
        reader->stream->setRange(reader->offset, reader->size, &err);
        if (err != 0) {
            reader->stream->release(&data_020b3868);
            return 0;
        }
    }
    reader->offset = offset;
    reader->size   = size;
    reader->state  = 1;
    return 1;
}
}
