#include "m2c.h"

s32 PMi_Lock();
M2C_UNK PMi_SendPxiData(s32);
extern M2C_UNK data_0203a66c;

s32 PM_GetLEDPatternAsync(s32 arg0, s32 arg1, s32 arg2) {
    if (PMi_Lock() == 0) {
        return 1;
    }
    M2C_FIELD(&data_0203a66c, s32 *, 0x1C) = arg1;
    M2C_FIELD(&data_0203a66c, s32 *, 0x20) = arg2;
    M2C_FIELD(&data_0203a66c, s32 *, 0x24) = arg0;
    PMi_SendPxiData(0x03006700);
    return 0;
}
