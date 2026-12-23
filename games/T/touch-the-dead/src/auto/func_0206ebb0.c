/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206e5dc();           /* extern */
M2C_UNK func_0206e678();                 /* extern */
s32 func_0206ea00();                     /* extern */
M2C_UNK func_0206eb50();            /* extern */
M2C_UNK func_0206f890();                      /* extern */
s32 func_02073df4();                          /* extern */
extern M2C_UNK data_020ad0d4;

void func_0206ebb0(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    u16 temp_r1;
    void *temp_r0;

    M2C_FIELD(arg0, u16 *, 0x2E) = (u16) (M2C_FIELD(arg0, u16 *, 0x2E) + 1);
    temp_r1                      = M2C_FIELD(arg0, u16 *, 0x2E);
    if ((u32) temp_r1 >= 0xC8U) {
        if (temp_r1 == 0xC8) {
            func_0206e5dc(arg0, &data_020ad0d4);
        } else if ((u32) temp_r1 >= 0xE1U) {
            func_0206e678(arg0, 5);
        }
    }
    var_r2 = func_0206ea00(arg0, arg1);
    if (var_r2 == 0) {
        var_r2 = func_02073df4(arg0);
    }
    func_0206eb50(arg0, arg2, var_r2);
    M2C_FIELD(arg0, u16 *, 0x2E) = (u16) (M2C_FIELD(arg0, u16 *, 0x2E) - 1);
    temp_r0                      = M2C_FIELD(arg0, void **, 0x10);
    if ((u32) M2C_FIELD(temp_r0, u32 *, 0x24) >= (u32) M2C_FIELD(temp_r0, u32 *, 0x20)) {
        func_0206f890(arg0);
    }
}
