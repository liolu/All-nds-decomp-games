/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01fff934();                                /* extern */
M2C_UNK func_01fff948();                         /* extern */
M2C_UNK func_0208a4ec();                 /* extern */
M2C_UNK func_0208a62c();                            /* extern */
extern M2C_UNK data_020d3be0;

void func_0208a918(s32 arg0) {
    s32 temp_r6;
    void *temp_r4;

    temp_r6 = func_01fff934();
    temp_r4 = *M2C_FIELD(&data_020d3be0, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_0208a4ec(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_0208a62c();
    func_01fff948(temp_r6);
}
