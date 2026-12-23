/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020193a4();                         /* extern */
s32 func_02019610();                                /* extern */
M2C_UNK func_02019fb4();              /* extern */
M2C_UNK func_021144fc();              /* extern */
M2C_UNK func_021155e8();         /* extern */
extern M2C_UNK data_0213ad0c;
extern s8 data_02158200;
extern s32 data_02158240;
extern M2C_UNK data_021582c0;

s32 func_0201a538(s32 arg0, s32 arg1, s32 arg2, s8 arg3) {
    data_02158240 = arg1;
    data_02158200 = arg3;
    func_020193a4(3);
    if ((arg1 == 1) || (arg1 == 3)) {
        func_021155e8(arg2, &data_021582c0, 0xC0);
        func_021144fc(&data_021582c0, 0xC0);
        return func_02019610();
    }
    func_02019fb4(&data_0213ad0c, arg1);
    return 1;
}
