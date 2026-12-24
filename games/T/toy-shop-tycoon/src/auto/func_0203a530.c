/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02024f7c();
void func_02038c94();
void func_0201b710();
void func_0202d660();
void func_020271a0();
extern M2C_UNK data_0207d024;
extern u8 data_0207e2c4;
extern M2C_UNK data_0207e724;
extern M2C_UNK data_0207e734;
extern M2C_UNK data_0207e740;
extern s32 data_02084fec;
extern s32 data_020857a8;

void func_0203a530(void *arg0) {
    M2C_UNK **temp_r5;

    func_02024f7c(data_020857a8, &data_0207e724, 0);
    if (data_0207e2c4 == 0) {
        func_02024f7c(data_020857a8, &data_0207e734, 0);
    } else {
        func_02024f7c(data_020857a8, &data_0207e740, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x118) = 0;
    func_02038c94(arg0);
    func_0201b710(data_02084fec);
    temp_r5 = M2C_FIELD(arg0, M2C_UNK ***, 0x134);
    if ((temp_r5 != 0) && (temp_r5 != 0)) {
        *temp_r5 = &data_0207d024;
        func_0202d660(temp_r5);
        func_020271a0(temp_r5);
    }
    M2C_FIELD(arg0, M2C_UNK ***, 0x134) = NULL;
}
