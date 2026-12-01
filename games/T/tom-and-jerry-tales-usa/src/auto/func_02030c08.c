#include "m2c.h"

M2C_UNK OS_Terminate();
M2C_UNK TP_Init();
s32 TP_GetUserInfo(M2C_UNK *);
M2C_UNK TP_SetCalibrateParam(M2C_UNK *);
M2C_UNK TP_RequestSetStabilityAsync(M2C_UNK, M2C_UNK);
M2C_UNK TP_WaitBusy(M2C_UNK);
s32 func_02055fd0(M2C_UNK);
extern M2C_UNK data_0208869c;

void func_02030c08(void) {
    u8 sp0[8];

    TP_Init();
    if (TP_GetUserInfo(sp0) == 0) {
        OS_Terminate();
    }
    TP_SetCalibrateParam(sp0);
    TP_RequestSetStabilityAsync(7, 0x1E);
    TP_WaitBusy(8);
    if (func_02055fd0(8) != 0) {
        OS_Terminate();
    }
    M2C_FIELD(&data_0208869c, s32 *, 4) = 1;
}
