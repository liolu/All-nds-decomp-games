#include "m2c.h"

void *func_02001138();              /* extern */
M2C_UNK func_02003124();             /* extern */
M2C_UNK func_0201baec();                      /* extern */
M2C_UNK func_0203ae1c();                /* extern */
extern void *data_020a85f0;

s32 func_0203ad2c(s32 arg0, s16 arg1) {
    void *temp_r0;

    temp_r0       = func_02001138(0x60, 8);
    data_020a85f0 = temp_r0;
    func_02003124(temp_r0, 0x60);
    func_0201baec(data_020a85f0);
    M2C_FIELD(data_020a85f0, s32 *, 0x4C) = 0;
    func_0203ae1c(arg1, 1);
    M2C_FIELD(data_020a85f0, s16 *, 0x58) = 0;
    M2C_FIELD(data_020a85f0, s16 *, 0x56) = arg1;
    M2C_FIELD(data_020a85f0, s32 *, 0x50) = arg0;
    return 1;
}
