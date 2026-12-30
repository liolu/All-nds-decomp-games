#include "m2c.h"
#include "ov004_class_state.h"
typedef struct {
    u32 vramAddr;
    u32 byteSize;
} FreeArea;
extern void DeleteTexPalMap(u32, u32);
void TextureMemory_FreeQueuedPalettes(TextureMemory *memory) {
    s32 i = 0;
    if (memory->unk_38 > 0) {
        do {
            FreeArea *areas = (FreeArea *) memory->unk_3C;
            if (areas[i].vramAddr < 0xF0000000U) {
                DeleteTexPalMap(areas[i].vramAddr, areas[i].byteSize >> 5);
                memory->unk_24 -= ((FreeArea *) memory->unk_3C)[i].byteSize;
            }
            i++;
        } while (i < memory->unk_38);
    }
    memory->unk_38 = 0;
}
