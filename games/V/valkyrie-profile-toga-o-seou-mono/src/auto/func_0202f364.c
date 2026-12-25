/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Stream Stream;

typedef struct {
    /* 0x00 */ void (*release)(Stream *self, s32 *err);
} StreamVt;

struct Stream {
    /* 0x00 */ const StreamVt *vtable;
};

extern s32 data_020b33c0;

typedef struct {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ void *memory;
    /* 0x0C */ int memorySize;
    /* 0x10 */ Stream *stream;
} Loader;

void func_0202ce60(Loader *self, void *memory, int memorySize);
void func_0202f284(Loader *self);

void func_0202f364(Loader *self, s32 *err) {
    *err = 0;
    if (self->stream != NULL) {
        self->stream->vtable->release(self->stream, &data_020b33c0);
        self->stream = NULL;
    }
    func_0202f284(self);
    func_0202ce60(self, self->memory, self->memorySize);
}
