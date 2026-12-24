/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0201b710();                         /* extern */
M2C_UNK func_020271a0();                  /* extern */
M2C_UNK func_0202d660();                  /* extern */
M2C_UNK func_02038c94();                            /* extern */
extern M2C_UNK data_0207d024;
extern s32 data_02084fec;

void func_0203f9d4(void *arg0) {
    M2C_UNK **temp_r4;

    func_02038c94();
    func_0201b710(data_02084fec);
    temp_r4 = M2C_FIELD(arg0, M2C_UNK ***, 0x134);
    if ((temp_r4 != NULL) && (temp_r4 != NULL)) {
        *temp_r4 = &data_0207d024;
        func_0202d660(temp_r4);
        func_020271a0(temp_r4);
    }
    M2C_FIELD(arg0, M2C_UNK ***, 0x134) = NULL;
}
