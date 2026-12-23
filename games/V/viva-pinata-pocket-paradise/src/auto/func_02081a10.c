/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02082b50();                   /* extern */
M2C_UNK func_02090178();                         /* extern */
M2C_UNK func_02090188();                         /* extern */
extern M2C_UNK data_020cdfe0;

void func_02081a10(void) {
    func_02090178(1);
    func_02090188(3);
    M2C_FIELD(&data_020cdfe0, s32 *, 0x40) = func_02082b50(0x30, 4, 0x11);
}
