/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02029644();                            /* extern */
s32 func_ov000_02071140();          /* extern */
M2C_UNK func_ov000_020711bc();                      /* extern */
M2C_UNK func_ov000_02071290();                      /* extern */
M2C_UNK func_ov000_020714fc();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_020805d0();                      /* extern */
M2C_UNK func_ov000_02086c80();                      /* extern */
M2C_UNK func_ov000_020872dc();                      /* extern */
M2C_UNK func_ov000_02087b5c();                      /* extern */
M2C_UNK func_ov000_02087ce4();               /* extern */
M2C_UNK func_ov003_0228f8ac();             /* extern */
M2C_UNK *func_ov003_0228f8bc();                     /* extern */
extern M2C_UNK data_ov000_0208b73c;
extern M2C_UNK data_ov000_0208ec4c;
extern M2C_UNK func_ov000_02071e08;

s32 func_ov000_020710a0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK *temp_r6;

    M2C_FIELD(&data_ov000_0208ec4c, s32 *, 4) = arg0;
    if (func_ov000_02071140(arg1, arg2) == 0) {
        return -1;
    }
    temp_r6 = func_ov003_0228f8bc();
    func_ov003_0228f8ac(&data_ov000_0208b73c);
    M2C_FIELD(&data_ov000_0208ec4c, u8 *, 1) = 0U;
    func_ov000_020711bc();
    func_ov000_02071290();
    func_ov000_020805d0();
    func_ov000_02071554(&func_ov000_02071e08);
    do {
        func_ov000_02086c80();
        M2C_FIELD(&data_ov000_0208ec4c, M2C_UNK(**)(), 0xC)();
        func_ov000_02087ce4(0);
        func_ov000_020872dc();
        func_ov000_02087b5c();
        func_02029644();
    } while (M2C_FIELD(&data_ov000_0208ec4c, u8 *, 1) == 0);
    func_ov000_020714fc();
    func_ov003_0228f8ac(temp_r6);
    return 0;
}
