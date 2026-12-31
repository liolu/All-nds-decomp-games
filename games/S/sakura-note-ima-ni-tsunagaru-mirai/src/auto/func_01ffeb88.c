/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
typedef struct {
    s32 unk0;
    s32 mutex[6];
    void *heap;
} Heap;
void func_0200dc40(void *);
void func_0200dcc4(void *);
void *func_02017f90(void *, s32, s32);

void *func_01ffeb88(Heap *self, s32 size, s32 align) {
    void *block;
    func_0200dc40(self->mutex);
    block = func_02017f90(self->heap, size, align);
    func_0200dcc4(self->mutex);
    return block;
}
