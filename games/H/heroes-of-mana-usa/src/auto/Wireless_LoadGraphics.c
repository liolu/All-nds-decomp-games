/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov121_state.h"

typedef struct {
    u8 unk_0[0x24];
    u32 top;
    u32 bottom;
    u8 unk_2c[0x48 - 0x2C];
} FSFile;

typedef struct {
    u8 unk_0[0xA50];
    void *bg[11];
} Obj6d60;

void Wireless_FreeCommonSpriteData(void);
void FS_InitFile(FSFile *);
s32 FS_OpenFile(FSFile *, s32);
void *OS_AllocFromHeap(s32, s32, u32);
void FS_ReadFile(FSFile *, void *, u32);
void MI_UncompressLZ8(const void *, void *);
void DC_FlushRange(const void *, u32);
void MIi_CpuCopy16(const void *, void *, u32);
static inline void MI_CpuCopy16(const void *src, void *dst, u32 size) {
    MIi_CpuCopy16(src, dst, size);
}
void *G2_GetBG1CharPtr(void);
void *G2S_GetBG0CharPtr(void);
void *G2S_GetBG1CharPtr(void);
void *G2S_GetBG2CharPtr(void);
void *G2S_GetBG2ScrPtr(void);
void *G2S_GetBG3ScrPtr(void);
void *G2_GetBG2ScrPtr(void);
void *G2_GetBG3ScrPtr(void);
void Wireless_LoadObjExtPalette(void *, s32);
s32 Wireless_ExpandNibblesToHalfwords(void *, void *);
void OS_FreeToHeap(s32, s32, void *);
void FS_CloseFile(FSFile *);

extern s32 gWirelessFilePathTable;
extern WirelessPeerList sWirelessPeerList;
extern St_ov121_020f6d60 sWirelessWork;

void Wireless_LoadGraphics(void) {
    FSFile file;
    u8 *va;
    u8 *vb;
    s32 id;
    u8 *buf;
    u32 *comp;
    u32 size;
    u32 usize;
    s32 i;
    s32 off;
    u32 *p;
    u32 n;
    u32 bytes;

    id = gWirelessFilePathTable;
    Wireless_FreeCommonSpriteData();
    FS_InitFile(&file);
    if (FS_OpenFile(&file, id) == 0) {
        return;
    }
    size = file.bottom - file.top;
    comp = OS_AllocFromHeap(0, -1, size);
    if (comp != NULL) {
        FS_ReadFile(&file, comp, size);
        usize = *comp >> 8;
        buf   = OS_AllocFromHeap(0, -1, usize);
        if (buf != NULL) {
            va = (u8 *) HW_OBJ_VRAM;
            vb = (u8 *) HW_DB_OBJ_VRAM;
            MI_UncompressLZ8(comp, buf);
            DC_FlushRange(buf, usize);
            MI_CpuCopy16(buf, (void *) HW_BG_PLTT, 0x200);
            MI_CpuCopy16(buf, (void *) HW_DB_BG_PLTT, 0x200);
            MI_CpuCopy16(buf + 0x200, (void *) HW_OBJ_PLTT, 0x200);
            MI_CpuCopy16(buf + 0x200, (void *) HW_DB_OBJ_PLTT, 0x200);
            MI_CpuCopy16(buf + 0x400, G2_GetBG1CharPtr(), 0x8000);
            MI_CpuCopy16(buf + 0x400, G2S_GetBG0CharPtr(), 0x8000);
            MI_CpuCopy16(buf + 0x400, G2S_GetBG1CharPtr(), 0x8000);
            MI_CpuCopy16(buf + 0x400, G2S_GetBG2CharPtr(), 0x8000);
            MI_CpuCopy16(buf + 0x8400, va, 0xD200);
            MI_CpuCopy16(buf + 0x8400, vb, 0xD200);
            MI_CpuCopy16(buf + 0x8400, vb + 0x10000, 0xD200);
            MI_CpuCopy16(buf + 0x16E00, G2S_GetBG2ScrPtr(), 0x800);
            MI_CpuCopy16(buf + 0x15E00, G2S_GetBG3ScrPtr(), 0x800);
            MI_CpuCopy16(buf + 0x16E00, (u8 *) G2_GetBG2ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(buf + 0x15E00, (u8 *) G2_GetBG3ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(buf + 0x16600, G2_GetBG2ScrPtr(), 0x800);
            MI_CpuCopy16(buf + 0x15600, G2_GetBG3ScrPtr(), 0x800);
            MI_CpuCopy16(buf + 0x16600, (u8 *) G2S_GetBG2ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(buf + 0x15600, (u8 *) G2S_GetBG3ScrPtr() + 0x800, 0x800);
            MI_CpuCopy16(buf + 0x17600, (*(Obj6d60 *) &sWirelessWork).bg[0], 0x800);
            MI_CpuCopy16(buf + 0x17E00, (*(Obj6d60 *) &sWirelessWork).bg[1], 0x800);
            MI_CpuCopy16(buf + 0x18600, (*(Obj6d60 *) &sWirelessWork).bg[2], 0x800);
            MI_CpuCopy16(buf + 0x18E00, (*(Obj6d60 *) &sWirelessWork).bg[3], 0x800);
            MI_CpuCopy16(buf + 0x19600, (*(Obj6d60 *) &sWirelessWork).bg[4], 0x800);
            MI_CpuCopy16(buf + 0x19E00, (*(Obj6d60 *) &sWirelessWork).bg[5], 0x800);
            MI_CpuCopy16(buf + 0x1A600, (*(Obj6d60 *) &sWirelessWork).bg[6], 0x800);
            MI_CpuCopy16(buf + 0x1AE00, (*(Obj6d60 *) &sWirelessWork).bg[7], 0x800);
            MI_CpuCopy16(buf + 0x1B600, (*(Obj6d60 *) &sWirelessWork).bg[8], 0x800);
            MI_CpuCopy16(buf + 0x1BE00, (*(Obj6d60 *) &sWirelessWork).bg[9], 0x800);
            MI_CpuCopy16(buf + 0x1C600, (*(Obj6d60 *) &sWirelessWork).bg[10], 0x800);
            for (i = 0, off = 0; i < 16; i++, off += 0x20) {
                Wireless_LoadObjExtPalette(buf + 0x1CE00 + off, i);
            }
            Wireless_ExpandNibblesToHalfwords(buf + 0x1D000, va + 0xFE00);
            p                     = (u32 *) (buf + 0x1D080);
            n                     = *p++;
            bytes                 = n * 4;
            sWirelessPeerList.sn2 = OS_AllocFromHeap(0, -1, bytes);
            MI_CpuCopy16(p, ((void *) sWirelessPeerList.sn2), bytes);
            p += n * 4 / sizeof(u32);
            n                       = *p++;
            bytes                   = n * 8;
            sWirelessPeerList.parts = OS_AllocFromHeap(0, -1, bytes);
            MI_CpuCopy16(p, ((void *) sWirelessPeerList.parts), bytes);
            p += n * 8 / sizeof(u32);
            n                     = *p++;
            bytes                 = n * 4;
            sWirelessPeerList.snk = OS_AllocFromHeap(0, -1, bytes);
            MI_CpuCopy16(p, ((void *) sWirelessPeerList.snk), bytes);
            p += n * 4 / sizeof(u32);
            n                        = *p * 4;
            sWirelessPeerList.frames = OS_AllocFromHeap(0, -1, n);
            MI_CpuCopy16(p + 1, ((void *) sWirelessPeerList.frames), n);
            sWirelessPeerList.bits_0 |= 2;
            OS_FreeToHeap(0, -1, buf);
        }
        OS_FreeToHeap(0, -1, comp);
    }
    FS_CloseFile(&file);
}
