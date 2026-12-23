/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02048d54();                             /* extern */
M2C_UNK func_0206c1d4();                         /* extern */
extern M2C_UNK data_0208ed54;

s32 func_0206c310(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    switch (arg0) {                                 /* irregular */
        case 1:
            var_r4 = M2C_FIELD(&data_0208ed54, s32 *, 0x64);
            break;
        case 2:
            var_r4 = M2C_FIELD(&data_0208ed54, s32 *, 0x68);
            break;
        case 3:
            var_r4 = M2C_FIELD(&data_0208ed54, s32 *, 0x6C);
            break;
    }
    func_0206c1d4(var_r4);
    return (0xA * (func_02048d54(var_r4) >> 1)) + 4;
}
