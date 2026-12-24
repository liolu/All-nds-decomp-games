/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Stream Stream;

typedef struct {
    void (*release)(Stream *self, s32 *err);
    u8 unk_04[0x18];
    void (*stop)(Stream *self, s32 *err);
    u8 unk_20[0x20];
    int (*getState)(Stream *self, s32 *err);
} StreamVtable;

struct Stream {
    StreamVtable *vtable;
};

typedef struct {
    Stream *stream;
} Loader;

extern s32 data_020b3868;

void func_02034d20(Loader *self) {
    if (self->stream == NULL) {
        return;
    }
    if (self->stream->vtable->getState(self->stream, &data_020b3868) == 1) {
        self->stream->vtable->stop(self->stream, &data_020b3868);
    }
    self->stream->vtable->release(self->stream, &data_020b3868);
    self->stream = NULL;
}
