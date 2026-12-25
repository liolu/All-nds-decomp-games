/* compiler: 2.0/sp2p2 */
/* CRI File System: creates a loader object (0x5C bytes) with its lock and its stream buffer. */
#include "m2c.h"

struct StreamBuffer {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8(s32 mode, s32 *err);
};

struct Loader {
    s32 lock;
    StreamBuffer *buffer;
};

extern "C" {
void *func_0202cdf4(u32 size, s32 heap, const char *name, s32 align);
Loader *func_020328cc(void *memory);
void func_0202ce80(s32 level, const char *message);
s32 func_0202ed50(s32 heap, s32 *err);
void func_02032abc(Loader *loader, s32 *err);
StreamBuffer *func_0202d034(s32 heap, s32 *err);
extern const char data_02098544[];
extern const char data_02098550[];
extern const char data_02098578[];
extern const char data_020985a8[];
extern s32 data_020b3868;
extern s32 data_020b33c0;

Loader *func_0203297c(s32 heap, s32 *err) {
    s32 result;
    Loader *loader;

    *err   = 0;
    loader = (Loader *) func_0202cdf4(0x5C, heap, data_02098544, 4);
    if (loader != 0) {
        loader = func_020328cc(loader);
    }
    if (loader == 0) {
        func_0202ce80(0, data_02098550);
        *err = -3;
        return 0;
    }
    loader->lock = func_0202ed50(heap, &result);
    if (result != 0 || loader->lock == 0) {
        func_0202ce80(0, data_02098578);
        *err = -1;
        func_02032abc(loader, &data_020b3868);
        return 0;
    }
    loader->buffer = func_0202d034(heap, &result);
    if (loader->buffer == 0 || result != 0) {
        func_0202ce80(0, data_020985a8);
        *err = -1;
        func_02032abc(loader, &data_020b3868);
        return 0;
    }
    loader->buffer->f8(0xF, &data_020b33c0);
    return loader;
}
}
