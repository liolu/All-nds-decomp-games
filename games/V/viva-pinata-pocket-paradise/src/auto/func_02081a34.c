/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02082bcc();                         /* extern */
M2C_UNK func_02090178();                         /* extern */
extern M2C_UNK data_020cdfe0;

void func_02081a34(void) {
    func_02090178(0);
    func_02082bcc(M2C_FIELD(&data_020cdfe0, s32 *, 0x40));
    M2C_FIELD(&data_020cdfe0, s32 *, 0x40) = 0;
}
