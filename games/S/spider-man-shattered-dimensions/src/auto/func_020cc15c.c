/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 *func_02039fc4();         /* extern */
M2C_UNK func_020cea74();                         /* extern */
extern M2C_UNK data_021212e8;

void func_020cc15c(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x30) != 0) && (M2C_FIELD(arg0, s32 *, 0x40) == 0)) {
        func_020cea74(*func_02039fc4(arg0 + 0x30, &data_021212e8, 5));
    }
}
