#include "m2c.h"

M2C_UNK func_02005224(); /* extern */
M2C_UNK func_020054e8();                      /* extern */
s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */
M2C_UNK func_0200e150();                   /* extern */
extern void *data_02084648;
extern M2C_UNK data_0208464c;
extern M2C_UNK data_02084a70;
extern M2C_UNK func_0200e164;

void func_0200e0c4(void *arg0) {
    s32 temp_r4;

    temp_r4 = _Z20DisableIRQInterruptsv();
    if (data_02084648 == NULL) {
        data_02084648 = arg0;
        func_0200e150(arg0 + 0xC4);
        func_0200e150(&data_0208464c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02005224(arg0, &func_0200e164, arg0, &data_02084a70, 0x400, 0x14);
        func_020054e8(arg0);
    }
    _Z20SetIRQInterruptStatei(temp_r4);
}
