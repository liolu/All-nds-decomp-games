/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020812e8();                         /* extern */
M2C_UNK func_02081a60();                          /* extern */
extern M2C_UNK data_020ce220;
extern M2C_UNK data_020ce360;

void func_02080fd0(void) {
    M2C_FIELD(&data_020ce360, s16 *, 0x20) = 0;
    func_02081a60((u8) M2C_FIELD(&data_020ce220, u16 *, 6));
    M2C_FIELD(&data_020ce220, u16 *, 6) = 0U;
    func_020812e8(6);
}
