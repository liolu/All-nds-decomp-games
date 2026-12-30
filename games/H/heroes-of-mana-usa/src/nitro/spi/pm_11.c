#include "m2c.h"

s32 PMi_PrependList(s32 *, s32);

extern M2C_UNK data_0203a678;
s32 PMi_AppendList(s32 *, s32);

extern M2C_UNK data_0203a680;

void PMi_ExecuteList(void *list) {
    void *info;

    info = list;
    if (info == NULL) {
        return;
    }
    do {
        M2C_FIELD(info, s32(**)(s32), 0)(M2C_FIELD(info, s32 *, 4));
        info = M2C_FIELD(info, void **, 8);
    } while (info != NULL);
}

void PM_PrependPreSleepCallback(s32 list) {
    PMi_PrependList(&data_0203a678, list);
}

void PM_AppendPostSleepCallback(s32 list) {
    PMi_AppendList(&data_0203a680, list);
}
