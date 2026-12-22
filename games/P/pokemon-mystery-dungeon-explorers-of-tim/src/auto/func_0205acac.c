#include "m2c.h"

void *func_02001138();              /* extern */
M2C_UNK func_02003124();             /* extern */
M2C_UNK func_0203a738(); /* extern */
extern M2C_UNK data_0209fabc;
extern void *data_020a9394;
extern M2C_UNK func_0205b0f8;

void func_0205acac(s32 arg0, s8 arg1) {
    void *temp_r0;

    temp_r0       = func_02001138(0x14, 8);
    data_020a9394 = temp_r0;
    func_02003124(temp_r0, 0x14);
    M2C_FIELD(data_020a9394, s32 *, 4) = arg0;
    M2C_FIELD(data_020a9394, s16 *, 8) = 0;
    func_0203a738(data_020a9394 + 0xC, &data_0209fabc, &func_0205b0f8);
    M2C_FIELD(data_020a9394, s8 *, 0x10) = arg1;
}
