/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020812e8();                         /* extern */
extern M2C_UNK data_020ce220;

void func_0208105c(void) {
    M2C_FIELD(&data_020ce220, s32 *, 0x38) = 1;
    M2C_FIELD(&data_020ce220, s32 *, 0xC)  = 3;
    func_020812e8(0xA);
}
