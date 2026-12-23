/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

M2C_UNK func_0208322c();              /* extern */
s32 func_0208a024();                                /* extern */
M2C_UNK func_0208a038();                         /* extern */
extern M2C_UNK data_020d1340;

void func_02084fe4(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_0208a024();
    func_0208322c(&data_020d1340, arg0);
    func_0208a038(temp_r4);
}
