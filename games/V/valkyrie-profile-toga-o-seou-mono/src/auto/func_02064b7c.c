/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Holder {
    u8 unk_00[8];
    void *resource; // 0x08
    int size;       // 0x0C
} Holder;

extern void *data_020b8bf0;
int func_02064dac(void *manager, void *resource, int size);

int func_02064b7c(Holder *self) {
    if (func_02064dac(data_020b8bf0, self->resource, self->size) == 0) {
        return 0;
    }
    self->resource = NULL;
    self->size     = 0;
    return 1;
}
