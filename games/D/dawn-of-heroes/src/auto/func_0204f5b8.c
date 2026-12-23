/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204f604();         /* extern */
M2C_UNK func_0204f618();                      /* extern */
M2C_UNK func_0204f660();                      /* extern */
M2C_UNK func_0204f6a4();                      /* extern */
M2C_UNK func_0208ef58();                         /* extern */
M2C_UNK func_02090354();                            /* extern */
M2C_UNK func_02094430();                            /* extern */
M2C_UNK func_02094bb4();                            /* extern */
M2C_UNK func_02094d34();                            /* extern */
M2C_UNK func_020955c0();                            /* extern */
M2C_UNK func_02095e74();                            /* extern */
M2C_UNK func_02096f50();                            /* extern */
extern M2C_UNK data_020c3ca8;

void *func_0204f5b8(void *arg0) {
    s32 temp_r1;

    func_02094430();
    func_02095e74();
    func_020955c0();
    func_0204f660(arg0);
    func_0204f6a4(arg0);
    func_0204f618(arg0);
    func_0208ef58(3);
    func_02090354();
    func_02094bb4();
    func_02094d34();
    func_02096f50();
    temp_r1 = M2C_FIELD(arg0, s32 *, 0);
    func_0204f604(&data_020c3ca8, temp_r1, M2C_FIELD(arg0, s32 *, 4) - temp_r1);
    return arg0;
}
