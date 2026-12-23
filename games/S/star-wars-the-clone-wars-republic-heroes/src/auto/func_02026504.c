/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02026764();                            /* extern */
M2C_UNK func_0206ab7c();                         /* extern */
M2C_UNK func_02080ca0();              /* extern */
M2C_UNK func_02080e08();                         /* extern */
M2C_UNK func_02082730();                    /* extern */
M2C_UNK func_020847a4();                         /* extern */
extern M2C_UNK data_020c4130;

void *func_02026504(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    func_02026764();
    func_0206ab7c(M2C_FIELD(arg0, s32 *, 0x24));
    func_0206ab7c(M2C_FIELD(arg0, s32 *, 0x2C));
    func_0206ab7c(M2C_FIELD(arg0, s32 *, 0x28));
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r5 != 0) {
        func_020847a4(temp_r5);
        func_0206ab7c(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r5_2 != 0) {
        func_020847a4(temp_r5_2);
        func_0206ab7c(temp_r5_2);
    }
    temp_r5_3 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r5_3 != 0) {
        func_02080e08(temp_r5_3);
        func_0206ab7c(temp_r5_3);
    }
    func_02080ca0(&data_020c4130, M2C_FIELD(arg0, s32 *, 0x18));
    func_02082730(M2C_FIELD(arg0, s32 *, 0), 3);
    return arg0;
}
