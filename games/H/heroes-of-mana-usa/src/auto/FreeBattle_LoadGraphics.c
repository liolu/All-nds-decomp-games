/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov120_state.h"

typedef struct FileInfo {
    u8 pad[0x24];
    u32 start;
    u32 end;
    u8 pad2[0x1c];
} FileInfo;

void FS_InitFile(void *);
s32 FS_OpenFile(void *, s32);
void *OS_AllocFromHeap(u32, s32, s32);
s32 FS_ReadFile(void *, void *, s32);
void MI_UncompressLZ8(void *, void *);
void DC_FlushRange(void *, s32);
void MIi_CpuCopy16(void *, void *, s32);
static inline void MI_CpuCopy16(void *src, void *dst, s32 size) {
    MIi_CpuCopy16(src, dst, size);
}
u8 *G2_GetBG1CharPtr(void);
u8 *G2S_GetBG1CharPtr(void);
u8 *G2S_GetBG2CharPtr(void);
u8 *G2S_GetBG0CharPtr(void);
u8 *G2_GetBG2ScrPtr(void);
u8 *G2_GetBG3ScrPtr(void);
u8 *G2S_GetBG2ScrPtr(void);
u8 *G2S_GetBG3ScrPtr(void);
void OS_FreeToHeap(u32, s32, void *);
void FS_CloseFile(void *);

extern s32 gFreeBattleFilePathTable;
extern u8 data_ov120_020f42b8;

void FreeBattle_LoadGraphics(void) {
    FileInfo fi;
    u8 *comp;
    u8 *raw;
    s32 size;
    s32 name;
    u8 *vb;
    u32 rawSize;

    name = gFreeBattleFilePathTable;
    FS_InitFile(&fi);
    if (FS_OpenFile(&fi, name) == 0) {
        return;
    }
    size = fi.end - fi.start;
    comp = OS_AllocFromHeap(0, -1, size);
    if (comp != 0) {
        FS_ReadFile(&fi, comp, size);
        rawSize = *(u32 *) comp >> 8;
        raw     = OS_AllocFromHeap(0, -1, rawSize);
        if (raw != 0) {
            vb = (u8 *) HW_DB_OBJ_VRAM;
            MI_UncompressLZ8(comp, raw);
            DC_FlushRange(raw, rawSize);
            MI_CpuCopy16(raw, (void *) HW_BG_PLTT, 0x200);
            MI_CpuCopy16(raw, (void *) HW_DB_BG_PLTT, 0x200);
            MI_CpuCopy16(raw + 0x200, (void *) HW_OBJ_PLTT, 0x200);
            MI_CpuCopy16(raw + 0x200, (void *) HW_DB_OBJ_PLTT, 0x200);
            MI_CpuCopy16(raw + 0x800, G2_GetBG1CharPtr(), 0x8000);
            MI_CpuCopy16(raw + 0x800, G2S_GetBG0CharPtr(), 0x8000);
            MI_CpuCopy16(raw + 0x800, G2S_GetBG1CharPtr(), 0x8000);
            MI_CpuCopy16(raw + 0x800, G2S_GetBG2CharPtr(), 0x8000);
            MI_CpuCopy16(raw + 0x8800, (void *) HW_OBJ_VRAM, 0xB900);
            MI_CpuCopy16(raw + 0x8800, vb, 0xB900);
            MI_CpuCopy16(raw + 0x8800, vb + 0x10000, 0xB900);
            MI_CpuCopy16(raw + 0x15900, G2S_GetBG2ScrPtr(), 0x800);
            MI_CpuCopy16(raw + 0x14900, G2S_GetBG3ScrPtr(), 0x800);
            MI_CpuCopy16(raw + 0x15900, G2_GetBG2ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(raw + 0x14900, G2_GetBG3ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(raw + 0x15100, G2_GetBG2ScrPtr(), 0x800);
            MI_CpuCopy16(raw + 0x14100, G2_GetBG3ScrPtr(), 0x800);
            MI_CpuCopy16(raw + 0x15100, G2S_GetBG2ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(raw + 0x14100, G2S_GetBG3ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(raw + 0x16100, sFreeBattleWork.screenMaps, 0x800);
            MI_CpuCopy16(raw + 0x16900, sFreeBattleWork.screenMap1, 0x800);
            MI_CpuCopy16(raw + 0x17100, sFreeBattleWork.screenMap2, 0x800);
            MI_CpuCopy16(raw + 0x17900, sFreeBattleWork.screenMap3, 0x800);
            MI_CpuCopy16(raw + 0x18100, sFreeBattleWork.screenMap4, 0x800);
            MI_CpuCopy16(raw + 0x18900, sFreeBattleWork.screenMap5, 0x800);
            MI_CpuCopy16(raw + 0x19100, sFreeBattleWork.screenMap6, 0x800);
            MI_CpuCopy16(raw + 0x19900, sFreeBattleWork.screenMap7, 0x800);
            MI_CpuCopy16(raw + 0x1A100, sFreeBattleWork.screenMap8, 0x800);
            MI_CpuCopy16(raw + 0x1A900, sFreeBattleWork.screenMap9, 0x800);
            MI_CpuCopy16(raw + 0x1B100, sFreeBattleWork.screenMap10, 0x800);
            MI_CpuCopy16(raw + 0x400, &data_ov120_020f42b8, 0x400);
            OS_FreeToHeap(0, -1, raw);
        }
        OS_FreeToHeap(0, -1, comp);
    }
    FS_CloseFile(&fi);
}
