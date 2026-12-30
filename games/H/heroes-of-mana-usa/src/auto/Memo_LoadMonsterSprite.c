#include "hwregs.h"
#include "m2c.h"
#include "ov117_state.h"

typedef struct FSFile {
    u8 unk_0[0x24];
    u32 start;
    u32 end;
    u8 unk_2C[0x1c];
} FSFile;

extern struct {
    u32 unk_0[3];
    s32 file;
} gMemoAssetPathTable;
extern MemoMonsterView sMemoMonsterView;

void Memo_FreeAnimData(void);
void FS_InitFile(FSFile *);
void FS_OpenFile(FSFile *, s32);
void *OS_AllocFromHeap(u32, s32, s32);
void DC_FlushRange(void *, s32);
void FS_SeekFile(FSFile *, s32, s32);
void FS_ReadFile(FSFile *, void *, s32);
void MIi_CpuCopy16(void *, s32, s32);
void OS_FreeToHeap(u32, s32, void *);
void FS_CloseFile(FSFile *);

void Memo_LoadMonsterSprite(s32 monsterNo) {
    u32 fileOfs;
    u32 size;
    FSFile file;
    s32 path;
    void *buf;

    path = gMemoAssetPathTable.file;
    Memo_FreeAnimData();
    FS_InitFile(&file);
    FS_OpenFile(&file, path);
    path = file.end - file.start;
    buf  = OS_AllocFromHeap(0, -1, 0x10000);
    DC_FlushRange(buf, path);
    FS_SeekFile(&file, monsterNo * 4, 0);
    FS_ReadFile(&file, &fileOfs, 4);
    FS_SeekFile(&file, fileOfs, 0);
    FS_ReadFile(&file, &size, 4);
    sMemoMonsterView.anims = OS_AllocFromHeap(0, -1, size);
    FS_ReadFile(&file, sMemoMonsterView.anims, size);
    FS_ReadFile(&file, &size, 4);
    sMemoMonsterView.frames = OS_AllocFromHeap(0, -1, size);
    FS_ReadFile(&file, sMemoMonsterView.frames, size);
    FS_ReadFile(&file, &size, 4);
    sMemoMonsterView.cells = OS_AllocFromHeap(0, -1, size);
    FS_ReadFile(&file, sMemoMonsterView.cells, size);
    FS_ReadFile(&file, &size, 4);
    sMemoMonsterView.parts = OS_AllocFromHeap(0, -1, size);
    FS_ReadFile(&file, sMemoMonsterView.parts, size);
    FS_ReadFile(&file, &size, 4);
    FS_ReadFile(&file, buf, size);
    {
        u8 *vram = (u8 *) HW_DB_OBJ_VRAM;
        MIi_CpuCopy16(buf, (s32) (vram + 0xae00), size);
    }
    FS_ReadFile(&file, &size, 4);
    FS_ReadFile(&file, buf, size);
    MIi_CpuCopy16(buf, 0x5000760, size);
    OS_FreeToHeap(0, -1, buf);
    FS_CloseFile(&file);
    sMemoMonsterView.flags |= 2;
}
