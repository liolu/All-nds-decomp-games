/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_020481b0();           /* extern */
extern M2C_UNK data_020d6564;
extern M2C_UNK data_02103514;

void func_02015450(s32 arg0) {
    s32 *temp_r0;

    temp_r0 = func_020481b0(&data_02103514, &data_020d6564);
    if (temp_r0 != NULL) {
        *temp_r0 = arg0;
    }
}
