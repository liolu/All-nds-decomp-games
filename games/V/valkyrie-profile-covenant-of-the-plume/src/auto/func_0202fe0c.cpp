/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Heap;

struct Stream {
    virtual void destroy(Heap *heap);
    virtual void SetHeap(s32 a, Heap *heap);
    virtual void f2();
    virtual void SetBuffer(s32 a, s32 b, Heap *heap);
    virtual void f4();
    virtual void Open(s32 name, s32 *error);
    virtual void f6();
    virtual void Start(s32 *error);
    virtual void Read(s32 buffer, s64 size, s32 *error);
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void Seek(s64 offset, s32 origin, s32 *error);
};

struct Device {
    virtual Stream *Create(s32 *error);
};

struct Loader {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s64 time;
    /* 0x2C */ s64 size;
    /* 0x34 */ s64 bufferSize;
    /* 0x3C */ s32 stopped;
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ Device *device;
    /* 0x48 */ Stream *stream;
    /* 0x4C */ s32 state;
};

extern "C" {
extern char data_02097828[];
extern char data_0209784c[];
extern char data_02097878[];
extern char data_020978c8[];
extern char data_02097900[];
extern char data_02097934[];
extern char data_02097968[];
extern char data_020979a4[];
extern Heap data_020b3868;

void func_0202ce80(s32 code, const char *message);
void func_0202ce98(s32 code, const char *message, s32 value);
void func_02030474(Loader *self, s32 error);

void func_0202fe0c(Loader *self, Device *device, s32 name, s64 offset, s64 size, s32 buffer, s64 bufferSize) {
    Stream *stream;
    s32 error;
    s64 length;

    if (device == NULL || name == 0 || buffer == 0) {
        func_0202ce80(0, data_02097828);
        func_02030474(self, -2);
        return;
    }
    if (offset < 0 || bufferSize < 0) {
        func_0202ce80(0, data_0209784c);
        func_02030474(self, -2);
        return;
    }
    if (self->state == 1) {
        func_0202ce80(0, data_02097878);
        func_02030474(self, -1);
    }
    self->state   = 0;
    self->time    = 0;
    self->stopped = 0;
    self->device  = device;
    if (self->stream != NULL) {
        self->stream->destroy(&data_020b3868);
        self->stream = 0;
    }
    stream = self->device->Create(&error);
    if (stream == NULL || error != 0) {
        func_0202ce80(0, data_020978c8);
        func_02030474(self, -1);
        return;
    }
    stream->SetHeap(self->unk_18, &data_020b3868);
    stream->SetBuffer(self->unk_1C, self->unk_20, &data_020b3868);
    stream->Open(name, &error);
    if (error != 0) {
        func_0202ce98(0, data_02097900, name);
        func_02030474(self, -1);
        stream->destroy(&data_020b3868);
        return;
    }
    stream->Seek(offset, 0, &error);
    if (error != 0) {
        func_0202ce98(0, data_02097934, (s32) offset);
        func_02030474(self, -1);
        stream->destroy(&data_020b3868);
        return;
    }
    length = size < 0 ? bufferSize : size;
    stream->Read(buffer, length, &error);
    if (error != 0) {
        func_0202ce98(0, data_02097968, (s32) length);
        func_02030474(self, -1);
        stream->destroy(&data_020b3868);
        return;
    }
    stream->Start(&error);
    if (error != 0) {
        func_0202ce80(0, data_020979a4);
        func_02030474(self, -1);
        stream->destroy(&data_020b3868);
        return;
    }
    self->state      = 1;
    self->size       = size;
    self->bufferSize = bufferSize;
    self->stream     = stream;
}
}
