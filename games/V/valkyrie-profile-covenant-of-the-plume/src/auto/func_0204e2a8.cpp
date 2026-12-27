/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_0204e2a8 */
#include "m2c.h"

extern "C" {
void func_02005e74(s32 a, void *b);
void func_02020850(void *a);
void *func_02020308(void *ptr);
void func_0202088c(void *heap, void *ptr);
extern int data_0209f7b0[];
extern void *data_020b8a8c;
}

struct Heap {
    u8 unk_00[0x1C];
    void *handle;
};

struct Owner {
    void *vtable;
    u8 unk_04[0x10];
    Heap *heap;
};

/* operator delete, see func_0204e410 */
static inline void Free(void *ptr) throw() {
    void *heap = func_02020308(ptr);
    if (heap == NULL) {
        return;
    }
    func_0202088c(heap, ptr);
}

extern "C" Owner *func_0204e2a8(Owner *self) {
    self->vtable = data_0209f7b0;
    Heap *heap   = self->heap;
    if (data_020b8a8c == heap->handle) {
        data_020b8a8c = heap;
        func_02005e74(0, heap);
    }
    if (self->heap != NULL) {
        func_02020850(self->heap);
    }
    Free(self);
    return self;
}
