#include "m2c.h"

s32 func_02070be4();                       /* extern */
s32 func_02070dbc();                       /* extern */
extern M2C_UNK data_020e3050;
extern M2C_UNK data_020eda50;
extern M2C_UNK func_0209c438;
extern M2C_UNK func_0209c4b4;

void func_0209c39c(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        if (M2C_FIELD(&data_020eda50, u8 *, 0) != 0) {
            var_r0 = func_02070dbc(&func_0209c438);
        } else {
            var_r0 = func_02070be4(&func_0209c4b4);
        }
        if (var_r0 == 2) {
            return;
        }
        M2C_FIELD(M2C_FIELD(&data_020eda50, void **, 8), s32 *, 0x14) = (s32) M2C_FIELD(&data_020e3050, s32 *, 0x18);
        M2C_FIELD(M2C_FIELD(&data_020eda50, void **, 8), M2C_UNK(**)(void *),
                  0x24)(M2C_FIELD(&data_020eda50, void **, 8) + 0x10);
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_020eda50, void **, 8), s32 *, 0x14) = (s32) M2C_FIELD(&data_020e3050, s32 *, 4);
    M2C_FIELD(M2C_FIELD(&data_020eda50, void **, 8), M2C_UNK(**)(void *), 0x24)(M2C_FIELD(&data_020eda50, void **, 8) + 0x10);
}
