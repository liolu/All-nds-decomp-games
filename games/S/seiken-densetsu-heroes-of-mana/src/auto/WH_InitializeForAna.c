/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK OS_WaitVBlankIntr();                           /* extern */
M2C_UNK TrsGameWorkInit(M2C_UNK);               /* extern */
M2C_UNK InitTransBigSizeData(s32, M2C_UNK);          /* extern */
M2C_UNK ReleaseWmWorksTrnsWork();                      /* extern */
M2C_UNK WH_SetGgid(s32);                   /* extern */
s32 WH_GetSystemState();                          /* extern */
M2C_UNK WH_Initialize();                      /* extern */
M2C_UNK WH_Finalize();                      /* extern */
extern void *data_ov000_0204d468;
extern M2C_UNK data_ov003_020a6754;
extern s32 data_ov003_020b11c8;

s32 WH_InitializeForAna(s32 arg8) {
    s32 var_r4;
    s32 var_r5;

    var_r4                                       = 0;
    var_r5                                       = 1;
    M2C_FIELD(data_ov000_0204d468, s32 *, 0x10)  = (s32) (M2C_FIELD(data_ov000_0204d468, s32 *, 0x10) & ~1);
    M2C_FIELD(data_ov000_0204d468, s32 *, 0x7A8) = (s32) ((M2C_FIELD(data_ov000_0204d468, s32 *, 0x7A8) & ~0x38) | 0x38);
    ReleaseWmWorksTrnsWork();
    do {
        OS_WaitVBlankIntr();
        if (WH_GetSystemState() != 3) {
            if (WH_GetSystemState() == 0xA) {
                if (var_r5 == 0) {
                    WH_Finalize();
                    var_r5 = 1;
                } else {
                    WH_Initialize();
                    var_r5 = 0;
                }
            }
            if (WH_GetSystemState() == 0) {
                WH_Initialize();
                var_r5 = 0;
            }
            if (WH_GetSystemState() == 1) {
                var_r4 = 1;
            }
        }
    } while (var_r4 == 0);
    WH_SetGgid(0x425);
    TrsGameWorkInit(5);
    InitTransBigSizeData(data_ov003_020b11c8, 5);
    return var_r4;
}
