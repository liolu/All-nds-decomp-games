/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0202396c();                              /* extern */
s32 func_020239d0();                     /* extern */
M2C_UNK func_02023d28();         /* extern */
M2C_UNK func_020552a8();         /* extern */
extern void *data_020ad91c;
extern s32 data_020ad9f0;

void func_02023a34(void *arg0, s32 arg1) {
    s32 var_r2;
    void *temp_r0;
    void *temp_r2;
    void *var_r0;

    M2C_FIELD(arg0, void **, 0x40) = func_0202396c();
    M2C_FIELD(arg0, s32 *, 0x44)   = func_020239d0(arg0, arg1);
    temp_r0                        = M2C_FIELD(arg0, void **, 0x40);
    if (temp_r0 != NULL) {
        var_r0 = temp_r0 + 0xC;
    } else {
        var_r0 = data_020ad9f0 + 0x4068;
    }
    func_020552a8(var_r0, arg0 + 0x48, 8);
    M2C_FIELD(arg0, s8 *, 0x50)  = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(data_020ad91c, s32 *, 0x6E0);
    temp_r2                      = M2C_FIELD(arg0, void **, 0x40);
    if (temp_r2 == NULL) {
        var_r2 = M2C_FIELD(data_020ad91c, s32 *, 0x6E0);
    } else {
        var_r2 = M2C_FIELD(temp_r2, s32 *, 4);
    }
    func_02023d28(arg0, arg0 + 0x48, var_r2);
}
