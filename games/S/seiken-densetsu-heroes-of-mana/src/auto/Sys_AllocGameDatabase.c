#include "m2c.h"

M2C_UNK Sys_FreeGameDatabase();
s32 File_LoadDatabaseTable(M2C_UNK, s32 *);
void *OS_AllocFromHeap(M2C_UNK, M2C_UNK, s32);
M2C_UNK MIi_CpuClear16(M2C_UNK, void *, s32);
extern s32 data_02038534;
extern void *data_02038538;

void Sys_AllocGameDatabase(void) {
    s32 sp0;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;

    Sys_FreeGameDatabase();
    M2C_FIELD(data_02038538, s32 *, 0xC)    = File_LoadDatabaseTable(1, &sp0);
    M2C_FIELD(data_02038538, s32 *, 0x18)   = File_LoadDatabaseTable(7, &sp0);
    M2C_FIELD(data_02038538, s32 *, 0x10)   = File_LoadDatabaseTable(3, &sp0);
    M2C_FIELD(data_02038538, s32 *, 0x14)   = File_LoadDatabaseTable(5, &sp0);
    M2C_FIELD(data_02038538, u32 *, 0x20)   = (u32) ((u32) (sp0 - 8) >> 3);
    M2C_FIELD(data_02038538, void **, 0x24) = OS_AllocFromHeap(0, -1, 0x11E0);
    MIi_CpuClear16(0, M2C_FIELD(data_02038538, void **, 0x24), 0x11E0);
    M2C_FIELD(data_02038538, void **, 0x28) = OS_AllocFromHeap(0, -1, 0xB40);
    MIi_CpuClear16(0, M2C_FIELD(data_02038538, void **, 0x28), 0xB40);
    M2C_FIELD(data_02038538, void **, 0x2C) = OS_AllocFromHeap(0, -1, 0x113C);
    MIi_CpuClear16(0, M2C_FIELD(data_02038538, void **, 0x2C), 0x113C);
    M2C_FIELD(data_02038538, void **, 0x30) = OS_AllocFromHeap(0, -1, 0x14);
    MIi_CpuClear16(0, M2C_FIELD(data_02038538, void **, 0x30), 0x14);
    temp_r0                             = M2C_FIELD(data_02038538, void **, 0x2C);
    M2C_FIELD(temp_r0, s32 *, 0x108C)   = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x108C) & ~7) | 2);
    temp_r0_2                           = M2C_FIELD(data_02038538, void **, 0x2C);
    M2C_FIELD(temp_r0_2, s32 *, 0x108C) = (s32) ((M2C_FIELD(temp_r0_2, s32 *, 0x108C) & ~0x38) | 0x20);
    temp_r0_3                           = M2C_FIELD(data_02038538, void **, 0x2C);
    M2C_FIELD(temp_r0_3, s32 *, 0x108C) = (s32) ((M2C_FIELD(temp_r0_3, s32 *, 0x108C) & ~0x1C0) | 0x100);
    temp_r0_4                           = M2C_FIELD(data_02038538, void **, 0x2C);
    M2C_FIELD(temp_r0_4, s32 *, 0x108C) = (s32) ((M2C_FIELD(temp_r0_4, s32 *, 0x108C) & ~0x1E00) | 0x200);
    data_02038534                       = 5;
}
