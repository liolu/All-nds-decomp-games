#include "game_state.h"
#include "m2c.h"
typedef struct {
    u8 pad[8];
    u32 usedImageBytes;
} TextureMemory;
s32 GetTexArea(u32);
s32 TextureMemory_AllocImageArea(TextureMemory *memory, u32 size) {
    s32 addr;
    if (gBattle->inShip) {
        return 0xf0000000;
    }
    if (size & 0x1f) {
        size += 0x20 - (size & 0x1f);
    }
    addr = GetTexArea(size);
    if (addr == -1) {
        return 0xf0000000;
    }
    memory->usedImageBytes += size;
    return addr;
}
