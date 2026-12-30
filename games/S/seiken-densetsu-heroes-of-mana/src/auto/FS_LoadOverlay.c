#include "m2c.h"

M2C_UNK FS_InitFile(M2C_UNK *);
M2C_UNK FS_CloseFile(M2C_UNK *);
M2C_UNK FS_WaitAsync(M2C_UNK *);
s32 FS_LoadOverlayInfo(M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK FS_LoadOverlayImageAsync(M2C_UNK *, M2C_UNK *);
M2C_UNK FS_StartOverlay(M2C_UNK *);

s32 FS_LoadOverlay(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp2C[72];
    u8 sp0[44];

    if (FS_LoadOverlayInfo(sp0, arg0, arg1) == 0) {
        return 0;
    }
    FS_InitFile(sp2C);
    FS_LoadOverlayImageAsync(sp0, sp2C);
    FS_WaitAsync(sp2C);
    FS_CloseFile(sp2C);
    FS_StartOverlay(sp0);
    return 1;
}
