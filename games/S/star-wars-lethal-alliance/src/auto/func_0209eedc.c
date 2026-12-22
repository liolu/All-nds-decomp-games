#include "m2c.h"

M2C_UNK func_0209d0e0();                      /* extern */
extern M2C_UNK data_020e3250;
extern void *data_020f2de0;

void func_0209eedc(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(data_020f2de0, void **, 4);
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        M2C_FIELD(temp_r2, s32 *, 4) = (s32) M2C_FIELD(&data_020e3250, s32 *, 0);
        func_0209d0e0(data_020f2de0);
        return;
    }
    M2C_FIELD(temp_r2, s32 *, 4) = (s32) M2C_FIELD(&data_020e3250, s32 *, 4);
    func_0209d0e0(data_020f2de0);
}
