/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0201b6d8();
void func_0201b4ac();
void func_020271a0();
extern M2C_UNK data_02080ec4;
extern s32 data_02084fec;

void *func_0205ba0c(void *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02080ec4;
    temp_r1                        = M2C_FIELD(arg0, s32 *, 0x68);
    if (temp_r1 != 0) {
        func_0201b6d8(data_02084fec, temp_r1);
    }
    func_0201b4ac(arg0);
    func_020271a0(arg0);
    return arg0;
}
