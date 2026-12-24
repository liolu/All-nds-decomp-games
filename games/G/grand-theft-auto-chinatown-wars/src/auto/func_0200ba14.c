/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001880();                         /* extern */
s32 func_02002db4();                       /* extern */
M2C_UNK func_02002ed8();              /* extern */
s32 func_02002fb0();  /* extern */
M2C_UNK func_0200bae4();          /* extern */
M2C_UNK func_02136ea8();               /* extern */
extern M2C_UNK data_02171860;
extern M2C_UNK data_02172268;

s32 func_0200ba14(s32 arg0, s32 arg1) {
    s32 temp_r0;

    func_02002ed8(&data_02172268, func_02002db4(&data_02172268));
    temp_r0 = func_02002fb0(&data_02172268, arg1, &data_02171860, 0);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0 != 0) {
        func_02136ea8(temp_r0, arg0 + 4, 0x200);
        func_02001880(temp_r0);
        func_0200bae4(arg0, 0, 0, 0);
        return 1;
    }
    return 0;
}
