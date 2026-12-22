#include "m2c.h"

M2C_UNK func_0204a518();    /* extern */
M2C_UNK func_0204a594();                      /* extern */
M2C_UNK func_0204bc64();                      /* extern */
s32 func_0204c300();                                /* extern */
M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fd7d0;
extern M2C_UNK data_020fd864;
extern M2C_UNK data_020fd93c;

void func_0204ce20(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x148);
    temp_r0 = func_0204c300();
    if (temp_r0 == 0) {
        if ((M2C_FIELD(arg0, s32 *, 0xFC) != 0) && (M2C_FIELD(arg0, s32 *, 0x38) != 0)) {

        } else {
            func_020640a8(&data_020fd93c, &data_020fd864, &data_020fd7d0, 0x200);
        }
        func_0204bc64(arg0);
        return;
    }
    if (temp_r5 != M2C_FIELD(arg0, s32 *, 0x148)) {
        func_0204a594(arg0);
    }
    if (temp_r0 != 1) {
        return;
    }
    func_0204bc64(arg0);
    M2C_FIELD(arg0, s32 *, 0x10) = 5;
    func_0204a518(arg0, 0, 0);
}
