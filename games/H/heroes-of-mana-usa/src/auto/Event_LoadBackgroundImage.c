/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "m2c.h"
#include "ov119_state.h"

typedef struct {
    u8 pad[0x48];
} FSFile;

void DC_FlushRange(void *, u32);
s32 FS_OpenFile(FSFile *, s32);
s32 FS_SeekFile(FSFile *, s32, s32);
void MI_UncompressLZ8(void *, void *);
void MIi_CpuClearFast(s32, void *, s32);
void MIi_CpuCopy16(void *, void *, s32);
void OS_FreeToHeap(s32, s32, void *);
void *OS_AllocFromHeap(s32, s32, u32);
void FS_InitFile(FSFile *);
void FS_CloseFile(FSFile *);
s32 FS_ReadFile(FSFile *, void *, s32);
void VBlankIntrWaitInGame(void);
extern u8 *sEventBuffers;

void Event_LoadBackgroundImage(s32 imageNo, s32 screenNo, s32 isHorizontal, s32 slot) {
    FSFile file;
    u32 offset;
    u32 *packed;
    u8 *buf;
    s32 name;
    u32 size;
    s32 i;
    s32 j;
    u8 *dst;

    name = gEventFilePathTable.file;
    if (imageNo == -1) {
        if (screenNo == 0) {
            MIi_CpuClearFast(0, sEventWork.bgBuffers + slot * 0xC800, 0xC800);
            return;
        }
        MIi_CpuClearFast(0, sEventWork.bg1 + slot * 0xC800, 0xC800);
        return;
    }
    FS_InitFile(&file);
    if (FS_OpenFile(&file, name) == 0) {
        return;
    }
    packed = OS_AllocFromHeap(0, -1, 0x10000);
    if (packed != NULL) {
        FS_SeekFile(&file, imageNo * 4, 0);
        FS_ReadFile(&file, &offset, 4);
        FS_SeekFile(&file, offset, 0);
        FS_ReadFile(&file, packed, 0x10000);
        size = *packed >> 8;
        buf  = OS_AllocFromHeap(0, -1, size);
        if (buf != NULL) {
            MI_UncompressLZ8(packed, buf);
            DC_FlushRange(buf, size);
            VBlankIntrWaitInGame();
            if (screenNo == 0) {
                if (slot == 0) {
                    MIi_CpuCopy16(buf, sEventBuffers, 0x200);
                    MIi_CpuCopy16(buf, sEventBuffers + 0x200, 0x200);
                    *(u32 *) (sEventBuffers + 0x404) = (*(u32 *) (sEventBuffers + 0x404) & ~1) | 1;
                } else {
                    MIi_CpuCopy16(buf, sEventBuffers + 0x820, 0x200);
                    MIi_CpuCopy16(buf, sEventBuffers + 0xA20, 0x200);
                    *(u32 *) (sEventBuffers + 0xC24) = (*(u32 *) (sEventBuffers + 0xC24) & ~1) | 1;
                }
                if (isHorizontal == 0) {
                    MIi_CpuCopy16(buf + 0x200, sEventWork.bgBuffers + slot * 0xC000, 0xC800);
                } else {
                    dst = sEventWork.bgBuffers + slot * 0xC800;
                    {
                        u8 *base;
                        s32 io, jo;
                        base = buf + 0x200;
                        for (i = 0, io = 0; i < 0x20; i++, io += 0x40) {
                            for (j = 0, jo = 0; j < 0x19; j++, jo += 0x800) {
                                MIi_CpuCopy16(base + io + jo, dst, 0x40);
                                dst += 0x40;
                            }
                        }
                    }
                }
            } else {
                if (slot == 0) {
                    MIi_CpuCopy16(buf, sEventBuffers + 0x410, 0x200);
                    MIi_CpuCopy16(buf, sEventBuffers + 0x610, 0x200);
                    *(u32 *) (sEventBuffers + 0x814) = (*(u32 *) (sEventBuffers + 0x814) & ~1) | 1;
                } else {
                    MIi_CpuCopy16(buf, sEventBuffers + 0xC30, 0x200);
                    MIi_CpuCopy16(buf, sEventBuffers + 0xE30, 0x200);
                    *(u32 *) (sEventBuffers + 0x1034) = (*(u32 *) (sEventBuffers + 0x1034) & ~1) | 1;
                }
                if (isHorizontal == 0) {
                    MIi_CpuCopy16(buf + 0x200, sEventWork.bg1 + slot * 0xC000, 0xC800);
                } else {
                    dst = sEventWork.bg1 + slot * 0xC800;
                    {
                        u8 *base;
                        s32 io, jo;
                        base = buf + 0x200;
                        for (i = 0, io = 0; i < 0x20; i++, io += 0x40) {
                            for (j = 0, jo = 0; j < 0x19; j++, jo += 0x800) {
                                MIi_CpuCopy16(base + io + jo, dst, 0x40);
                                dst += 0x40;
                            }
                        }
                    }
                }
            }
            OS_FreeToHeap(0, -1, buf);
        }
        OS_FreeToHeap(0, -1, packed);
    }
    FS_CloseFile(&file);
}
