#include "m2c.h"

M2C_UNK CpuSet(s32 *, M2C_UNK *, s32);

s16 func_0204f32c();

extern M2C_UNK CTRDGi_EnableFlag;

extern M2C_UNK CTRDGi_Work;

s32 CTRDGi_IsAgbCartridgeAtInit();

s32 CTRDG_IsExisting();

s32 CTRDG_IsOptionCartridge(void) {
    if ((CTRDG_IsExisting() != 0) && (CTRDGi_IsAgbCartridgeAtInit() == 0)) {
        return 1;
    }
    return 0;
}
