/* compiler: 2.0/sp2p2 */
/* CRI File System: creates an object that owns a lock. */
#include "m2c.h"

struct Device {
    virtual void release(s32 *err);
    s32 lock;
};

extern "C" {
void *func_0202cdf4(int size, void *heap, const char *tag, int align);
void func_0202ce80(int level, const char *message);
s32 func_0202ed50(void *heap, s32 *err);
extern s32 data_020b3868;
Device *func_02032174(void *mem);
extern const char data_020982b0[];
extern const char data_020982d4[];
extern const char data_020982e4[];
extern const char data_0209830c[];

Device *func_020321d0(void *heap, s32 *err) {
    Device *object;
    s32 lockErr;

    *err = 0;
    if (heap == 0) {
        func_0202ce80(0, data_020982b0);
        *err = -2;
        return 0;
    }
    object = (Device *) func_0202cdf4(0x114, heap, data_020982d4, 4);
    if (object != 0) {
        object = func_02032174(object);
    }
    if (object == 0) {
        func_0202ce80(0, data_020982e4);
        *err = -3;
        return 0;
    }
    object->lock = func_0202ed50(heap, &lockErr);
    if (lockErr != 0 || object->lock == 0) {
        func_0202ce80(0, data_0209830c);
        *err = -1;
        object->release(&data_020b3868);
        return 0;
    }
    return object;
}
}
