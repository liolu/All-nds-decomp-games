/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02113944();                 /* extern */
M2C_UNK func_02113a84();                            /* extern */
s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */
extern M2C_UNK data_0216745c;

void func_02113e14(s32 arg0) {
    s32 temp_r6;
    void *temp_r4;

    temp_r6 = func_02114e50();
    temp_r4 = *M2C_FIELD(&data_0216745c, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_02113944(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_02113a84();
    func_02114e64(temp_r6);
}
