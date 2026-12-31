/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
typedef struct {
    s32 unk0;
    s32 mutex[6];
    void *heap;
} Heap;
void func_0200dc40(void *);
void func_0200dcc4(void *);
void func_02017fc0(void *, void *);

void func_01ffebac(Heap *self, void *block) {
    func_0200dc40(self->mutex);
    func_02017fc0(self->heap, block);
    func_0200dcc4(self->mutex);
}
