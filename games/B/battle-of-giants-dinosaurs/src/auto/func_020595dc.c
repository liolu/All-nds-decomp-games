/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203eb90();                                /* extern */
M2C_UNK func_020453a4();                         /* extern */
extern void *data_020d0c64;

void func_020595dc(void) {
    void *temp_r4;

    temp_r4                      = data_020d0c64;
    M2C_FIELD(temp_r4, s32 *, 8) = func_0203eb90();
    func_020453a4((u16) M2C_FIELD(data_020d0c64, s32 *, 8));
}
