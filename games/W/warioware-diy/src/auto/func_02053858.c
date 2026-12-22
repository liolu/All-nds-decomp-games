#include "m2c.h"

void *func_020511fc();                       /* extern */
M2C_UNK func_0205122c();                      /* extern */
M2C_UNK func_020519dc();             /* extern */
void *func_02051abc();                              /* extern */
extern M2C_UNK func_02053980;
extern M2C_UNK func_020539a4;
extern M2C_UNK func_02053a40;
extern M2C_UNK func_02053a78;
extern M2C_UNK func_02053a9c;

void *func_02053858(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_020511fc(0x34);
    if (temp_r0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_r0, s32 *, 0)    = arg3;
    M2C_FIELD(temp_r0, s32 *, 4)    = 0;
    M2C_FIELD(temp_r0, s32 *, 8)    = arg0;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x10) = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x20) = arg4;
    M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
    temp_r0_2                       = func_02051abc();
    if (temp_r0_2 == NULL) {
        func_0205122c(temp_r0);
        return NULL;
    }
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x28) = &func_02053a78;
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x24) = &func_020539a4;
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x34) = &func_02053980;
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x30) = &func_02053a9c;
    M2C_FIELD(temp_r0_2, M2C_UNK **, 0x2C) = &func_02053a40;
    M2C_FIELD(temp_r0_2, void **, 0x20)    = temp_r0;
    M2C_FIELD(temp_r0, void **, 0x24)      = temp_r0_2;
    func_020519dc(temp_r0_2, 0);
    return temp_r0;
}
