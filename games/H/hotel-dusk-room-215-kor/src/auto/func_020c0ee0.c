/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00[2];
    u32 base;
} VramMap;

void func_020c3400(s32 channel, void *src, u32 dst, u32 size, int arg4, int arg5);
void func_020c36cc(void *src, u32 dst, u32 size);
extern s32 data_020fd29c;
extern VramMap data_021f9fdc;

/* Copies to VRAM: by DMA when a channel is set, by the CPU otherwise. */
void func_020c0ee0(void *src, u32 offset, u32 size) {
    u32 dst = data_021f9fdc.base;

    if (data_020fd29c != -1) {
        func_020c3400(data_020fd29c, src, dst + offset, size, 0, 0);
    } else {
        func_020c36cc(src, dst + offset, size);
    }
}
