/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff82dc();            /* extern */
M2C_UNK func_0206ab7c();                      /* extern */
M2C_UNK func_0206b6a0();                         /* extern */
M2C_UNK func_0206b7dc();                      /* extern */
M2C_UNK func_020847a4();                      /* extern */

void func_02026b00(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;

    func_0206b6a0(arg0 + 0x44);
    temp_r5 = M2C_FIELD(arg0, void **, 0x40);
    if (temp_r5 != NULL) {
        func_0206b7dc(temp_r5);
        func_0206ab7c(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0x3C);
    if (temp_r5_2 != NULL) {
        func_0206b7dc(temp_r5_2);
        func_0206ab7c(temp_r5_2);
    }
    func_01ff82dc(M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 4), arg0 + 0x54, 0x200);
    temp_r5_3 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r5_3 != NULL) {
        func_020847a4(temp_r5_3);
        func_0206ab7c(temp_r5_3);
    }
    M2C_FIELD(arg0, void **, 0xC)  = (void *) M2C_FIELD(arg0, void **, 0x50);
    M2C_FIELD(arg0, void **, 0x40) = NULL;
    M2C_FIELD(arg0, void **, 0x3C) = NULL;
    M2C_FIELD(arg0, void **, 0x50) = NULL;
}
