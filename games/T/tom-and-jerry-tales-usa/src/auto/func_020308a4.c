#include "m2c.h"

M2C_UNK func_02030c08();
M2C_UNK OS_Terminate();
M2C_UNK TP_RequestAutoSamplingStartAsync(M2C_UNK, s16, M2C_UNK *, u16);
M2C_UNK TP_RequestAutoSamplingStopAsync();
M2C_UNK TP_WaitBusy(M2C_UNK);
s32 func_02055fd0(M2C_UNK);
extern M2C_UNK data_0208869c;
extern M2C_UNK data_020886d8;

void func_020308a4(s32 arg0, s16 arg1) {
    if (M2C_FIELD(&data_0208869c, s32 *, 4) == 0) {
        func_02030c08();
        M2C_FIELD(&data_0208869c, s32 *, 4) = 1;
    } else if (M2C_FIELD(&data_0208869c, s32 *, 8) != 0) {
        TP_RequestAutoSamplingStopAsync();
        TP_WaitBusy(4);
        if (func_02055fd0(4) != 0) {
            OS_Terminate();
        }
    }
    if (arg0 != 0) {
        TP_RequestAutoSamplingStartAsync(0, arg1, &data_020886d8, (u16) (arg1 + 1));
        TP_WaitBusy(2);
        if (func_02055fd0(2) != 0) {
            OS_Terminate();
        }
        M2C_FIELD(&data_0208869c, s16 *, 0) = arg1;
    } else {
        M2C_FIELD(&data_0208869c, s16 *, 0) = 1;
    }
    M2C_FIELD(&data_0208869c, s32 *, 8) = arg0;
}
