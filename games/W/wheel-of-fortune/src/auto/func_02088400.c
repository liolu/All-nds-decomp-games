/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02042bd8();                      /* extern */
M2C_UNK func_020888ac();                         /* extern */
M2C_UNK func_020a269c();    /* extern */
extern M2C_UNK func_02084954;
extern M2C_UNK func_0208833c;

void *func_02088400(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r4 != 0) {
        func_020a269c(temp_r4 + 0x5C, 6, 4, &func_02084954);
        func_020a269c(temp_r4 + 0x44, 6, 4, &func_0208833c);
        func_020888ac(temp_r4 + 0x20);
        func_02008000(temp_r4);
    }
    func_02042bd8(arg0 + 4);
    return arg0;
}
