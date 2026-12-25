/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Holder {
    u8 unk_00[0x14];
    void *resource; // 0x14
    u8 unk_18[8];
    u8 kind; // 0x20
} Holder;

extern void *data_020b8b94;
int func_02051be8(void *manager, u8 kind, void *resource);

int func_0205e684(Holder *self) {
    if (func_02051be8(data_020b8b94, self->kind, self->resource) != 0) {
        self->resource = NULL;
        return 1;
    }
    return 0;
}
