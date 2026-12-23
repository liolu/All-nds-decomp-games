/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
void **func_02011b54();                             /* extern */
s32 func_020124c4();                                /* extern */
M2C_UNK func_020125a0();               /* extern */
s32 func_0206c3fc();                             /* extern */
extern M2C_UNK data_020916b4;

void func_02032340(void *arg0) {
    s32 var_r0;
    void **temp_r0;

    var_r0 = func_0206c3fc(0xC);
    if (var_r0 != 0) {
        var_r0 = func_020124c4();
    }
    M2C_FIELD(arg0, s32 *, 0x62C) = var_r0;
    func_02011b48();
    temp_r0 = func_02011b54();
    func_020125a0(M2C_FIELD(arg0, s32 *, 0x62C),
                  M2C_FIELD(*temp_r0, s32(**)(void **, M2C_UNK *), 0x14)(temp_r0, &data_020916b4), 1);
}
