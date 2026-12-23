/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02012d2c();                            /* extern */
M2C_UNK func_02012d58();             /* extern */
M2C_UNK func_02012d60();             /* extern */
M2C_UNK func_02012d68();             /* extern */
M2C_UNK func_02012d94();   /* extern */
M2C_UNK func_02012db0();   /* extern */
M2C_UNK func_0205bc80();             /* extern */
extern M2C_UNK data_020a1f78;

M2C_UNK **func_0205bb30(M2C_UNK **arg0) {
    func_02012d2c();
    *arg0 = &data_020a1f78;
    func_02012d94(arg0, 0, 0, 0xFFFEC000);
    func_02012db0(arg0, 0, 0, 0);
    func_02012d68(arg0, 0x2000);
    func_02012d58(arg0, 1);
    func_02012d60(arg0, 0x3E8000);
    func_0205bc80(arg0, 0);
    return arg0;
}
