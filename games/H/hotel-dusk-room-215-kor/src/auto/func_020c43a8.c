#include "engine.h"
#include "m2c.h"

M2C_UNK func_020c4298(M2C_UNK);
void func_020c4468(M2C_UNK);
M2C_UNK func_020c4784(void);
void func_020c4824(void);
M2C_UNK func_020c484c(void);
M2C_UNK func_020c4894(void);

s32 func_020c43a8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_020c4894() == 0) {
        return 0;
    }
    temp_r0_3 = func_020c484c();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (!(arg0 & 1)) {
        return 0;
    }
    if (func_020c4784() > 0) {
        do {

        } while (func_020c4298(0) != 0);
        temp_r0_2 = func_020c484c();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_020c4468(1);
block_12:
    func_020c4824();
    do {
        func_020c4298(1);
        temp_r0 = func_020c484c();
    } while (temp_r0 == 0);
    return temp_r0;
}
