/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 MIi_CpuClear32(s32, s32 *, s32);
extern M2C_UNK sGt2Connections;
extern M2C_UNK sConnectionInfos;

void DWCi_ClearGT2ConnectionList(void) {
    MIi_CpuClear32(0, &sGt2Connections, 0x80);
    MIi_CpuClear32(0, &sConnectionInfos, 0x100);
}
