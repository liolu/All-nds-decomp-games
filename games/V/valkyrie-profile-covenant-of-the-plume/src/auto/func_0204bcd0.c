/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    void *(*create)(s32 size);
    s32 destroy;
} Allocator;

typedef struct {
    Allocator *alloc;
    void *memory;
    u32 channels;
    s32 sampling;
    s32 timer;
} StreamParam;

typedef struct Stream {
    void *handle;
    void *memory;
    s32 unk_08;
    struct Stream *self;
    Allocator alloc;
    s32 timer;
    u8 unk_1C[0x4C];
} Stream;

typedef struct {
    u8 initialized;
    u8 unk_01[4];
    u8 count;
    s8 unk_06;
    u8 unk_07;
} Manager;

typedef struct {
    s32 type;
    s32 channels;
    s32 size;
    s32 unk_0C;
    s32 unk_10;
    u8 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
} Config;

typedef struct {
    const char *name[12];
} Names;

void func_0204c340(const char *func, const char *msg);
Stream *func_0204c2a0(void *);
void func_02007234(void *, s32, s32);
s32 func_02048e48(Config *);
void *func_02048de8(Config *, void *, s32);
void func_02048f40(void *, s32);
void func_02048f70(void *, s32);
void func_02048fa0(void *, s32);
void func_02048fd0(void *, s32);
void func_02049000(void *, s32);
void func_02049030(void *);
s32 func_02049090(void *);
s32 func_02049058(void *, s32);
void func_0204368c(s32, s32);
void func_02009edc(void *);
extern Names data_0209f4bc;
extern const char data_0209f604[];
extern const char data_0209f624[];
extern Manager data_020b8054;

s32 *func_0204bcd0(StreamParam *param) {
    Config config;
    Stream *stream;
    s32 size;
    s32 i;

    if (data_020b8054.initialized == 0) {
        func_0204c340(data_0209f4bc.name[8], data_0209f4bc.name[1]);
        return NULL;
    }
    if (param->alloc == NULL && param->memory == NULL) {
        func_0204c340(data_0209f4bc.name[8], data_0209f4bc.name[3]);
        return NULL;
    }
    if (param->alloc != NULL && (param->alloc->create == NULL || param->alloc->destroy == 0)) {
        func_0204c340(data_0209f4bc.name[8], data_0209f4bc.name[3]);
        return NULL;
    }
    if (param->channels == 0 || param->channels > 2) {
        func_0204c340(data_0209f4bc.name[8], data_0209f604);
        return NULL;
    }
    stream = func_0204c2a0(NULL);
    if (stream == NULL) {
        return NULL;
    }
    size = (data_020b8054.unk_06 + 1) * 0x1FF6;
    func_02007234(&config, 0, sizeof(config));
    config.type     = 1;
    config.channels = param->channels;
    config.size     = size;
    config.unk_0C   = 0;
    config.unk_10   = 1;
    config.unk_14   = 1;
    config.unk_18   = param->sampling;
    config.unk_20   = param->timer;
    config.unk_1C   = 0;
    size            = func_02048e48(&config);
    if (param->alloc != NULL) {
        stream->memory = param->alloc->create(size);
    } else {
        stream->memory = param->memory;
    }
    stream->handle = func_02048de8(&config, stream->memory, size);
    if (stream->handle == NULL) {
        func_0204c340(data_0209f4bc.name[8], data_0209f624);
        return NULL;
    }
    func_02048f40(stream->handle, 0x10);
    func_02048f70(stream->handle, 0);
    func_02048fa0(stream->handle, 0);
    func_02048fd0(stream->handle, 0);
    func_02049000(stream->handle, 0);
    if (param->timer != 0) {
        func_02049030(stream->handle);
    }
    stream->timer = param->timer;
    if (param->alloc != NULL) {
        stream->alloc = *param->alloc;
    } else {
        stream->alloc.create  = NULL;
        stream->alloc.destroy = 0;
    }
    stream->self = stream;
    for (i = 0; i < func_02049090(stream->handle); i++) {
        func_0204368c(func_02049058(stream->handle, i), 1);
    }
    func_02009edc(stream->unk_1C);
    data_020b8054.count++;
    return &stream->unk_08;
}
