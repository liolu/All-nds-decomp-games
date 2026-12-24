/* compiler: 2.0/sp2p2 */
/* CRI File System: creates a binder. */
#include "m2c.h"

struct Binder {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual int init(void *heap);
};

extern "C" {
void *func_0202cdf4(int size, void *heap, const char *tag, int align);
void func_0202ce80(int level, const char *message);
Binder *func_020317cc(void *mem);
extern const char data_02097fcc[];
extern const char data_02097ff0[];
extern const char data_0209800c[];

Binder *func_02031920(void *heap, s32 *err) {
    Binder *object;

    *err = 0;
    if (heap == 0) {
        func_0202ce80(0, data_02097fcc);
        *err = -2;
        return 0;
    }
    object = (Binder *) func_0202cdf4(0xC4, heap, data_02097ff0, 4);
    if (object != 0) {
        object = func_020317cc(object);
    }
    if (object == 0) {
        func_0202ce80(0, data_0209800c);
        *err = -3;
        return 0;
    }
    if (object->init(heap) == 0) {
        *err = -1;
        return 0;
    }
    return object;
}
}
