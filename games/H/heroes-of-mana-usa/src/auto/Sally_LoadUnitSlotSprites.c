/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov112_state.h"

typedef struct FSFile {
    u8 unk_0[0x24];
    u32 start;
    u32 end;
    u8 unk_2c[0x48 - 0x2c];
} FSFile;
typedef struct AnaRequest {
    s32 kind;
    s32 unk_4;
    s32 anaNo;
    s32 unk_C;
} AnaRequest;

void DC_FlushRange(void *, u32);
void FS_OpenFile(FSFile *, s32);
void FS_SeekFile(FSFile *, u32, s32);
void OS_FreeToHeap(s32, s32, void *);
void *OS_AllocFromHeap(s32, s32, u32);
void FS_InitFile(FSFile *);
void FS_CloseFile(FSFile *);
s32 FS_ReadFile(FSFile *, void *, s32);
void *ReadAnaFile(s32, AnaRequest *, u32 *);
void Sally_LoadObjExtPalette(void *, s32);
void Sally_Expand4bppTo8bpp(void *, void *);
extern s32 gSallyAssetPathTable[];
extern SallyWork sSallyWork;
extern SallyUnitSlot sSallyUnitSlots[];

void Sally_LoadUnitSlotSprites(void) {
    FSFile file;
    AnaRequest request;
    u32 fileOfs;
    s32 len;
    u32 size;
    s32 path;
    u32 fileSize;
    u32 pictureNo;
    u8 *vram;
    s32 i;
    void *buf;
    SallyUnitSlot *slot;

    path = gSallyAssetPathTable[1];
    FS_InitFile(&file);
    FS_OpenFile(&file, path);
    fileSize = file.end - file.start;
    buf      = OS_AllocFromHeap(0, -1, fileSize);
    DC_FlushRange(buf, fileSize);
    vram = (u8 *) HW_OBJ_VRAM;
    vram += 0x880;
    vram += 0x8000;
    slot = sSallyUnitSlots;
    for (i = 0; i < 11; slot++, i++) {
        if (slot->unitIndex != 0xFFFF) {
            pictureNo = gGameData->unitParams[gGameData->units[slot->unitIndex].unitId].pictureNo;
            if (pictureNo == 0x3c) {
                pictureNo = 12;
            }
            FS_SeekFile(&file, (pictureNo - 1) * 4, 0);
            FS_ReadFile(&file, &fileOfs, 4);
            FS_SeekFile(&file, fileOfs, 0);
            FS_ReadFile(&file, &len, 4);
            FS_ReadFile(&file, slot->anims_0, len);
            FS_ReadFile(&file, &len, 4);
            FS_ReadFile(&file, slot->frames_arr, len);
            FS_ReadFile(&file, &len, 4);
            FS_ReadFile(&file, slot->cells_C0, len);
            FS_ReadFile(&file, &len, 4);
            FS_ReadFile(&file, slot->parts_100, len);
            FS_ReadFile(&file, &len, 4);
            FS_ReadFile(&file, buf, len);
            Sally_Expand4bppTo8bpp(buf, (u8 *) (i * 0x800) + (u32) vram);
            FS_ReadFile(&file, &len, 4);
            FS_ReadFile(&file, buf, len);
            Sally_LoadObjExtPalette(buf, i);
        }
    }
    OS_FreeToHeap(0, -1, buf);
    FS_CloseFile(&file);
    if (sSallyWork.unk_48C_18 && sSallyWork.linkActive) {
        slot = sSallyUnitSlots;
        for (i = 0; i < 11; i++, slot++) {
            if (slot->unitIndex != 0xFFFF) {
                pictureNo = gGameData->unitParams[gGameData->units[slot->unitIndex].unitId].pictureNo;
                if (pictureNo == 0x3c) {
                    pictureNo = 1;
                }
                request.kind  = 3;
                request.unk_4 = 4;
                request.anaNo = gUnitPictureTable[pictureNo].ana;
                buf           = ReadAnaFile(3, &request, &size);
                Sally_LoadObjExtPalette(buf, i);
                OS_FreeToHeap(0, -1, buf);
            }
        }
    }
}
