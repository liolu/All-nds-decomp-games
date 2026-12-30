/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct {
    int size;
} TrsSize;
extern void *OS_AllocFromHeap(int, int, int);
extern void MIi_CpuCopy16(int, void *, int);
void *SetTrsDataFirstForParent(TrsSize *out) {
    void *buffer;
    buffer = OS_AllocFromHeap(0, -1, out->size = 0x11e0);
    MIi_CpuCopy16(gGameData->units, buffer, 0x11e0);
    return buffer;
}
