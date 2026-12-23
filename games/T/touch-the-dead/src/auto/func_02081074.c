/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02081dc8();                            /* extern */
M2C_UNK func_02082398();                            /* extern */
M2C_UNK func_02089414();              /* extern */
M2C_UNK func_0208a4e8();     /* extern */
extern M2C_UNK data_020ce220;
extern M2C_UNK data_020ce380;

void func_02081074(M2C_UNK arg0) {
    M2C_FIELD(&data_020ce220, s32 *, 0x18) = 0xA;
    M2C_FIELD(&data_020ce220, s32 *, 0xC)  = 3;
    func_0208a4e8(arg0, &data_020ce380, 0xC0);
    func_02089414(&data_020ce380, 0xC0);
    if (M2C_FIELD(&data_020ce220, s32 *, 8) == 4) {
        func_02081dc8();
        return;
    }
    func_02082398();
}
