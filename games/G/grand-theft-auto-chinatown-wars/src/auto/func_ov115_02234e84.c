/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov115_02234da0();
void func_ov115_02235768();
void func_0200873c();
void func_ov115_0223506c();
void func_ov115_02234ef0();
void func_ov115_02234f70();
extern M2C_UNK data_02178a30;

void func_ov115_02234e84(void *arg0, s32 arg1) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x5D) != 0) {
        func_ov115_02234da0((s32) arg0);
        func_ov115_02235768((s32) arg0);
        M2C_FIELD(arg0, u8 *, 0x5D) = 0U;
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x5C) == 0) {
        func_0200873c((s32) &data_02178a30, M2C_FIELD(arg0, s32 *, 4), (s32) M2C_FIELD(arg0, u8 *, 8));
    }
    M2C_FIELD(arg0, u8 *, 0x5C) = 0U;
    if (arg1 != 0) {
        func_ov115_0223506c((s32) arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_r0 == 0) {
            func_ov115_02234ef0((s32) arg0);
            return;
        } else if (temp_r0 == 1) {
            func_ov115_02234f70((s32) arg0);
        }
    }
}
