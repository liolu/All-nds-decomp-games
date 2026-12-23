/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02048d54();                             /* extern */
M2C_UNK func_0206c1d4();                         /* extern */
extern M2C_UNK data_0208ed54;

s32 func_0206c220(u32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    switch (arg0) {
        case 0:
            var_r4 = M2C_FIELD(&data_0208ed54, s32 *, 0x14);
            break;
        case 1:
            var_r4 = M2C_FIELD(&data_0208ed54, s32 *, 0x18);
            break;
        case 2:
            var_r4 = M2C_FIELD(&data_0208ed54, s32 *, 0x1C);
            break;
        case 3:
            var_r4 = M2C_FIELD(&data_0208ed54, s32 *, 0x20);
            break;
        case 4:
            var_r4 = M2C_FIELD(&data_0208ed54, s32 *, 0x24);
            break;
    }
    func_0206c1d4(var_r4);
    return (0xA * (func_02048d54(var_r4) >> 1)) + 4;
}
