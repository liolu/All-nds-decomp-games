#include "m2c.h"

M2C_UNK func_0202936c();                            /* extern */
M2C_UNK func_02082d58();           /* extern */
extern s32 data_020ec300;

void func_02020e40(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x68) != 0) && (M2C_FIELD(arg0, s32 *, 0x20) != 0)) {
        func_0202936c();
        func_02082d58(data_020ec300, M2C_FIELD(arg0, s32 *, 0x20), 0);
        M2C_FIELD(arg0, u8 *, 0x68) = 0U;
    }
}
