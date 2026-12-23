/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0205a1c4();                       /* extern */
s32 func_0205a324();                  /* extern */
s32 func_020aba00();           /* extern */
extern s32 data_02150324;
extern M2C_UNK data_02150338;

s32 func_020c2708(void *arg0, s32 arg1) {
    s32 temp_r1;

    if (arg1 != -1) {
        M2C_FIELD(arg0, s32 *, 0x384) = func_0205a1c4(&data_02150338);
        M2C_FIELD(arg0, s32 *, 0x388) = func_0205a324(&data_02150338, arg1);
        if (arg1 == 0x1DB) {
            temp_r1                       = data_02150324 + 1;
            data_02150324                 = temp_r1;
            M2C_FIELD(arg0, s32 *, 0x3A4) = temp_r1;
        }
        return func_020aba00(arg0, 3, arg1, 2);
    }
    return 0;
}
