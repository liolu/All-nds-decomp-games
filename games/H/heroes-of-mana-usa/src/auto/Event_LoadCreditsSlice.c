#include "m2c.h"

M2C_UNK DC_FlushRange(u32 *, u32);                  /* extern */
s32 FS_OpenFile(M2C_UNK *, s32);                    /* extern */
M2C_UNK FS_SeekFile(M2C_UNK *, u32, M2C_UNK);       /* extern */
M2C_UNK MI_UncompressLZ8(u32 *, u32 *);             /* extern */
M2C_UNK MIi_CpuCopy16(u32 *, void *, M2C_UNK);      /* extern */
M2C_UNK OS_FreeToHeap(M2C_UNK, M2C_UNK, u32 *);     /* extern */
u32 *OS_AllocFromHeap(M2C_UNK, M2C_UNK, u32);          /* extern */
M2C_UNK FS_InitFile(M2C_UNK *);                   /* extern */
M2C_UNK FS_CloseFile(M2C_UNK *);                   /* extern */
M2C_UNK FS_ReadFile(M2C_UNK *, u32 *, M2C_UNK);   /* extern */
extern M2C_UNK data_ov119_020f19e0;
extern void *data_ov119_020f1e20;
extern M2C_UNK data_ov119_020f2238;

void Event_LoadCreditsSlice(s32 arg0, s32 arg1) {
    u8 sp4[72];
    u32 sp0;
    s32 temp_r4;
    u32 *temp_r0;
    u32 *temp_r0_2;
    u32 temp_r8;

    temp_r4 = M2C_FIELD(&data_ov119_020f19e0, s32 *, 0x10);
    if (arg0 > (s32) M2C_FIELD(&data_ov119_020f2238, s32 *, 0x444)) {
        return;
    }
    FS_InitFile(sp4);
    if (FS_OpenFile(sp4, temp_r4) == 0) {
        return;
    }
    temp_r0 = OS_AllocFromHeap(0, -1, 0x10000U);
    if (temp_r0 != NULL) {
        FS_SeekFile(sp4, arg0 * 4, 0);
        FS_ReadFile(sp4, &sp0, 4);
        FS_SeekFile(sp4, sp0, 0);
        FS_ReadFile(sp4, temp_r0, 0x10000);
        temp_r8   = (u32) *temp_r0 >> 8;
        temp_r0_2 = OS_AllocFromHeap(0, -1, temp_r8);
        if (temp_r0_2 != NULL) {
            MI_UncompressLZ8(temp_r0, temp_r0_2);
            DC_FlushRange(temp_r0_2, temp_r8);
            if (arg0 == 0) {
                MIi_CpuCopy16(temp_r0_2, data_ov119_020f1e20 + 0x1860, 0x200);
                MIi_CpuCopy16(temp_r0_2, data_ov119_020f1e20 + 0x1A60, 0x200);
                M2C_FIELD(data_ov119_020f1e20, s32 *, 0x1C64) =
                    (s32) ((M2C_FIELD(data_ov119_020f1e20, s32 *, 0x1C64) & ~1) | 1);
            } else {
                MIi_CpuCopy16(temp_r0_2, M2C_FIELD(&data_ov119_020f2238, s32 *, 0x4D4) + (u16) (arg1 << 0xF), 0x8000);
            }
            OS_FreeToHeap(0, -1, temp_r0_2);
        }
        OS_FreeToHeap(0, -1, temp_r0);
    }
    FS_CloseFile(sp4);
}
