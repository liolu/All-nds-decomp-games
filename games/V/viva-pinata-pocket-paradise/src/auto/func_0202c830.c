/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003054();                      /* extern */
M2C_UNK func_02004184();                 /* extern */
M2C_UNK func_02048b2c();                         /* extern */
M2C_UNK func_02077328();                         /* extern */
M2C_UNK func_0207f088();                         /* extern */
M2C_UNK func_02083040();                      /* extern */
extern M2C_UNK data_020c2e18;

void *func_0202c830(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(&data_020c2e18, s32 *, 0x10) = 0;
    func_02048b2c(arg0 + 0x939C);
    func_02077328(arg0 + 0x9334);
    func_0207f088(arg0 + 0x929C);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x9294);
    if (temp_r0 != 0) {
        func_02004184(temp_r0 + 4, arg0 + 0x9290);
    }
    func_02003054(arg0);
    func_02083040(arg0);
    return arg0;
}
