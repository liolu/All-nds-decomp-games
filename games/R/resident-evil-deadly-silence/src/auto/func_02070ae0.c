/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 w[0x267];
} Save;

typedef struct {
    void *ptr;
    s32 size;
} Block;

void func_021061d8(void *, s32, s32);
extern Save data_0214dc54;
extern Block data_0211d8e4[];

void func_02070ae0(void) {
    Save save = data_0214dc54;
    Block *block;

    for (block = data_0211d8e4; block->ptr != 0; block++) {
        func_021061d8(block->ptr, 0, block->size);
    }
    data_0214dc54 = save;
}
