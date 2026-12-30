/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 MATH_CalcCRC32(void *, void *, s32);
void MATHi_CRC32InitTableRev(void *, u32);
void MI_CpuFill8(void *, s32, s32);
void DWCi_Acc_CreateTempLoginId(void *);
void DWCi_Acc_SetFlag_DataType(void *, s32);

void DWCi_Acc_CreateUserData(u8 *userData, s32 gameCode) {
    u32 tbl[0x101];
    MI_CpuFill8(userData, 0, 0x40);
    *(s32 *) (userData + 0)    = 0x40;
    *(s32 *) (userData + 0x1C) = 0;
    *(s32 *) (userData + 0x24) = gameCode;
    DWCi_Acc_CreateTempLoginId(userData + 4);
    DWCi_Acc_SetFlag_DataType(userData + 0x10, 0);
    MATHi_CRC32InitTableRev(tbl, 0xEDB88320);
    *(s32 *) (userData + 0x3C) = MATH_CalcCRC32(tbl, userData, 0x3C);
    *(s32 *) (userData + 0x20) |= 1;
}
