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
    /* 0x04 */ Stream *stream;
} Loader;

Loader *func_0203573c(Loader *self) {
    if (self->stream != NULL) {
        self->stream->vtable->release(self->stream, &data_020b33c0);
        self->stream = NULL;
    }
    return self;
}
