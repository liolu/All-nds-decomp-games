#include "m2c.h"

M2C_UNK func_020079d8();                   /* extern */
M2C_UNK func_02007a88();                   /* extern */
M2C_UNK func_02027570();                /* extern */
M2C_UNK func_02027e70();                         /* extern */
M2C_UNK func_02065b84();                      /* extern */
M2C_UNK func_0208b83c();          /* extern */
M2C_UNK func_0208bbfc(); /* extern */
M2C_UNK func_0208bc80(); /* extern */
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02105024;

s32 func_ov043_02200574(void *arg0) {
    void **temp_r0;

    func_02027e70(arg0 + 0xC);
    func_02027570(arg0 + 0xC, -1);
    func_02007a88(&data_02100ee8);
    func_02065b84(arg0);
    func_020079d8(&data_02100ee8);
    if ((M2C_FIELD(arg0, u8 *, 0x420) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x41C), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_0208bc80(&data_02105024, 0, 1);
    func_0208bbfc(&data_02105024, 0, 0);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    return 1;
}
