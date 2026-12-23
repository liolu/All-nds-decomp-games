/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cdb74();                 /* extern */
M2C_UNK func_020cdc08();                      /* extern */
M2C_UNK func_020cdf74();                      /* extern */
M2C_UNK func_020cdff0();                            /* extern */
M2C_UNK func_020ce120();                            /* extern */
M2C_UNK func_020ce144();                            /* extern */
M2C_UNK func_020ce468();                      /* extern */
M2C_UNK func_020cf16c();                            /* extern */
extern M2C_UNK data_02115760;

void func_020cdedc(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_02115760, void ***, 8);
    func_020ce120();
    func_020ce468(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_020cdb74(temp_r0, temp_r4);
    }
    func_020cdc08(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_020cdf74(temp_r4 + 0x9C);
    func_020ce144();
    func_020cdff0();
    func_020cf16c();
}
