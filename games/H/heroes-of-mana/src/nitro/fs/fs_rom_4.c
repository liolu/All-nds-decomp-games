#include "m2c.h"

s32 FS_LoadArchiveTables(s32 *, s32, s32);

extern s32 fsi_arc_rom;

void FS_TryLoadTable(s32 mem, s32 size) {
    FS_LoadArchiveTables(&fsi_arc_rom, mem, size);
}
