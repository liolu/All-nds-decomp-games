/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0205a1c4();                       /* extern */
s32 func_0205a324();                  /* extern */
s32 func_020ab8d4();           /* extern */
extern M2C_UNK data_02150338;

s32 func_020c2760(void *arg0, s32 arg1) {
    if (arg1 != -1) {
        M2C_FIELD(arg0, s32 *, 0x384) = func_0205a1c4(&data_02150338);
        M2C_FIELD(arg0, s32 *, 0x388) = func_0205a324(&data_02150338, arg1);
        return func_020ab8d4(arg0, 3, arg1, 2);
    }
    return 0;
}
