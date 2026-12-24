/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00[2];
    u32 base;
} VramMap;

void func_02006e70(s32 channel, void *src, u32 dst, u32 size, int arg4, int arg5);
void func_0200713c(void *src, u32 dst, u32 size);
extern s32 data_02096704;
extern VramMap data_020a9cfc;

/* Copies to VRAM: by DMA when a channel is set, by the CPU otherwise. */
void func_02004204(void *src, u32 offset, u32 size) {
    u32 dst = data_020a9cfc.base;

    if (data_02096704 != -1) {
        func_02006e70(data_02096704, src, dst + offset, size, 0, 0);
    } else {
        func_0200713c(src, dst + offset, size);
    }
}
