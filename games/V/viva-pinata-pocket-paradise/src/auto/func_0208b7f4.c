/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01fff934();                                /* extern */
M2C_UNK func_01fff948();                         /* extern */
M2C_UNK func_0208b6b8();                         /* extern */
extern u16 data_020d3f48;

void func_0208b7f4(void) {
    s32 temp_r4;

    temp_r4 = func_01fff934();
    if (data_020d3f48 != 0) {
        func_0208b6b8(1);
        data_020d3f48 = 0;
    }
    func_01fff948(temp_r4);
}
