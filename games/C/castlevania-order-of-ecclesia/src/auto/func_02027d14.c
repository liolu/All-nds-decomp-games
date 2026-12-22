#include "m2c.h"

s32 func_02007dd0();                                /* extern */
M2C_UNK func_02007de4();                         /* extern */
M2C_UNK func_02027e94();                /* extern */
extern M2C_UNK data_02100b34;

void func_02027d14(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02007dd0();
    func_02027e94(M2C_FIELD(&data_02100b34, s32 *, 4), arg0);
    func_02007de4(temp_r4);
}
