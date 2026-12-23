/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0202adb0();                       /* extern */
M2C_UNK func_0202afbc();                   /* extern */
void *func_0202afec();                     /* extern */
extern M2C_UNK data_02069c80;

s32 func_0202b084(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    void *temp_r0;

    sp0 = arg3;
    if (func_0202adb0(&data_02069c80) == 0) {
        temp_r0                        = func_0202afec(&data_02069c80);
        M2C_FIELD(temp_r0, s32 *, 0)   = arg0;
        M2C_FIELD(temp_r0, s32 *, 4)   = arg2;
        M2C_FIELD(temp_r0, s32 *, 8)   = arg1;
        M2C_FIELD(temp_r0, s32 *, 0xC) = sp0;
        func_0202afbc(&data_02069c80);
        M2C_FIELD(&data_02069c80, s32 *, 0x10) =
            (s32) (M2C_FIELD(&data_02069c80, s32 *, 0x10) + M2C_FIELD(temp_r0, s32 *, 0xC));
        return 1;
    }
    return 0;
}
