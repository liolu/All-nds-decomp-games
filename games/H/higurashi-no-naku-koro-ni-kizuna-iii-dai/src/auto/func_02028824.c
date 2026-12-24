#include "m2c.h"

s32 func_02028890();
void func_02094394();
void func_02094510();
void func_0209483c();
extern M2C_UNK data_02245310;

void func_02028824(s32 arg0, s32 arg1, s32 arg2) {
    u8 temp_r0;

    temp_r0 = (u8) func_02028890((s32) M2C_FIELD(&data_02245310, s16 *, 4));
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02094394(arg0, 0, arg2);
            return;
        case 1:
            func_02094510(arg0, 0, arg2);
            return;
        case 2:
            func_0209483c(arg0);
            return;
    }
}
