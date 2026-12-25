/* compiler: 2.0/sp2p2 */
/* CRI File System: creates a stream and registers its listener. */
#include "m2c.h"

struct Object {
    virtual void release(s32 *err);
};

struct Listener {
    virtual void f0();
};

struct Stream : Object, Listener {
    int unk_08[2];
    s32 lock;
    int unk_14[12];
    int unk_44;
    int unk_48;
    int unk_4C;
    int unk_50;
};

extern "C" {
void *func_0202cdf4(int size, void *heap, const char *tag, int align);
void func_0202ce80(int level, const char *message);
void func_0202cf18(int level, const char *message, s32 err);
void func_0202f3b8(void *manager, Listener *listener, void *list);
extern void *data_020b3724;
extern char data_020b33c0[];
s32 func_0202ed50(void *heap, s32 *err);
extern s32 data_020b3868;
Stream *func_0202f620(void *mem);
extern const char data_02097760[];
extern const char data_02097774[];
extern const char data_02097780[];

Stream *func_0202f770(void *heap, s32 *err) {
    Stream *object;
    s32 lockErr;

    *err   = 0;
    object = (Stream *) func_0202cdf4(0x64, heap, data_02097760, 4);
    if (object != 0) {
        object = func_0202f620(object);
    }
    if (object == 0) {
        func_0202cf18(0, data_02097774, -3);
        return 0;
    }
    object->lock = func_0202ed50(heap, &lockErr);
    if (object->lock == 0 || lockErr != 0) {
        func_0202ce80(0, data_02097780);
        *err = -1;
        object->release(&data_020b3868);
        return 0;
    }
    object->unk_44 = 0;
    object->unk_48 = 0;
    object->unk_4C = 0;
    object->unk_50 = 0;
    func_0202f3b8(data_020b3724, object, data_020b33c0);
    return object;
}
}
