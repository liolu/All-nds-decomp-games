#include "m2c.h"

extern u8 *data_ov119_020f19e0;
extern u8 data_ov119_020f2730[];

void FS_InitFile(void *f);
s32 FS_OpenFile(void *f, u8 *name);
void FS_SeekFile(void *f, s32 pos, s32 whence);
void FS_ReadFile(void *f, void *buf, s32 n);
void *OS_AllocFromHeap(u32 a, s32 b, s32 c);
void MI_UncompressLZ8(void *src, void *dst);
void DC_FlushRange(void *p, s32 n);
void OS_FreeToHeap(u32 a, s32 b, void *p);
s32 FS_CloseFile(void *f);

void Event_LoadEventScript(s32 arg0) {
    u32 tmp;
    u8 file[0x48];
    u8 *name;
    u8 *p;
    u8 *q;
    u32 sz;

    name = data_ov119_020f19e0;
    FS_InitFile(file);
    if (FS_OpenFile(file, name) == 0) {
        return;
    }
    p = OS_AllocFromHeap(0, -1, 0x8000);
    if (p != NULL) {
        FS_SeekFile(file, arg0 << 2, 0);
        FS_ReadFile(file, &tmp, 4);
        FS_SeekFile(file, tmp, 0);
        FS_ReadFile(file, p, 0x8000);
        sz                                     = *(u32 *) p >> 8;
        q                                      = OS_AllocFromHeap(0, -1, sz);
        *(u8 **) (data_ov119_020f2730 + 0x808) = q;
        if (q != NULL) {
            MI_UncompressLZ8(p, q);
            DC_FlushRange(*(u8 **) (data_ov119_020f2730 + 0x808), sz);
        }
        OS_FreeToHeap(0, -1, p);
    }
    FS_CloseFile(file);
}
