#include "hwregs.h"
#include "m2c.h"
typedef struct {
    void *src;
    u32 vramAddr;
    u32 byteSize;
} Transfer;
typedef struct {
    u8 pad[4];
    u8 deferred;
    u8 pad5[0x10 - 5];
    s32 imageCount;
    Transfer *images;
    u8 pad18[0x2c - 0x18];
    s32 paletteCount;
    Transfer *palettes;
} TextureMemory;
void GX_BeginLoadTex(void);
void GX_EndLoadTex(void);
void OS_WaitVBlankIntr(void);
void DC_FlushRange(void *, u32);
void GX_LoadTex(void *, u32, u32);
void GX_BeginLoadTexPltt(void);
void GX_EndLoadTexPltt(void);
void GX_LoadTexPltt(void *, u32, u32);
void TextureMemory_FreeQueuedImages(TextureMemory *, s32);
void TextureMemory_FreeQueuedPalettes(TextureMemory *);
void TextureMemory_FlushTransfers(TextureMemory *memory) {
    s32 i;
    s32 j;
    s32 line;
    Transfer *entry;
    Transfer *queue;
    if (memory->deferred == 0) {
        memory->imageCount   = 0;
        memory->paletteCount = 0;
        return;
    }
    GX_BeginLoadTex();
    for (i = 0; i < memory->imageCount; i++) {
        if (memory->images[i].vramAddr < 0xf0000000) {
            line = *(volatile u16 *) REG_VCOUNT_ADDR;
            if (line > 0xd5) {
                GX_EndLoadTex();
                OS_WaitVBlankIntr();
                GX_BeginLoadTex();
            }
            queue = memory->images;
            entry = &queue[i];
            DC_FlushRange(queue[i].src, entry->byteSize);
            GX_LoadTex(queue[i].src, entry->vramAddr, entry->byteSize);
        }
    }
    GX_EndLoadTex();
    memory->imageCount = 0;
    GX_BeginLoadTexPltt();
    for (j = 0; j < memory->paletteCount; j++) {
        if (memory->palettes[j].vramAddr < 0xf0000000) {
            line = *(volatile u16 *) REG_VCOUNT_ADDR;
            if (line > 0xd5) {
                GX_EndLoadTexPltt();
                OS_WaitVBlankIntr();
                GX_BeginLoadTexPltt();
            }
            queue = memory->palettes;
            entry = &queue[j];
            DC_FlushRange(queue[j].src, entry->byteSize);
            GX_LoadTexPltt(queue[j].src, entry->vramAddr, entry->byteSize);
        }
    }
    GX_EndLoadTexPltt();
    memory->paletteCount = 0;
    TextureMemory_FreeQueuedImages(memory, 0);
    TextureMemory_FreeQueuedPalettes(memory);
}
