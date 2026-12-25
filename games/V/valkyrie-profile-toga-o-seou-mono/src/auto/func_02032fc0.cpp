/* compiler: 2.0/sp2p2 */
/* CRI File System: creates an object that owns a lock. */
#include "m2c.h"

struct Device {
    virtual void release(s32 *err);
    int unk_04[3];
    s32 lock;
};

extern "C" {
void *func_0202cdf4(int size, void *heap, const char *tag, int align);
void func_0202ce80(int level, const char *message);
s32 func_0202ed50(void *heap, s32 *err);
extern s32 data_020b3868;
Device *func_02032f58(void *mem);
extern const char data_020986c0[];
extern const char data_020986d0[];
extern const char data_020986fc[];

Device *func_02032fc0(void *heap, s32 *err) {
    Device *object;
    s32 lockErr;

    *err   = 0;
    object = (Device *) func_0202cdf4(0x3C, heap, data_020986c0, 4);
    if (object != 0) {
        object = func_02032f58(object);
    }
    if (object == 0) {
        func_0202ce80(0, data_020986d0);
        *err = -3;
        return 0;
    }
    object->lock = func_0202ed50(heap, &lockErr);
    if (object->lock == 0 || lockErr != 0) {
        func_0202ce80(0, data_020986fc);
        *err = -1;
        object->release(&data_020b3868);
        return 0;
    }
    return object;
}
}
