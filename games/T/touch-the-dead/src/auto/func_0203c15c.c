/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203fdf4();               /* extern */
void *func_02054330();                           /* extern */
s32 func_020776b8();                /* extern */
M2C_UNK func_02077a30();                 /* extern */
M2C_UNK func_02077c54();                      /* extern */
M2C_UNK func_02077e3c();                      /* extern */
M2C_UNK func_02078e58();                      /* extern */
extern void *data_020afb08;

void func_0203c15c(void *arg0) {
    s32 temp_r0_2;
    s32 var_r5;
    void *temp_r0;
    void *temp_r1;
    void *var_r0;

    var_r0 = M2C_FIELD(arg0, void **, 0x28);
    if (var_r0 != NULL) {
        var_r0 -= 4;
    }
    if (M2C_FIELD(var_r0, s32 *, 8) == 0x9F9C299F) {
        var_r5 = 1;
    } else {
        var_r5 = 2;
    }
    if (data_020afb08 == NULL) {
        temp_r0 = func_02054330(0x54);
        if (temp_r0 != NULL) {
            func_02077a30(temp_r0, 0);
            func_02077e3c(temp_r0 + 0x14);
            temp_r1                          = temp_r0 + 0x20;
            M2C_FIELD(temp_r0, s32 *, 0x20)  = 0;
            M2C_FIELD(temp_r1, s32 *, 4)     = 0;
            M2C_FIELD(temp_r1, void **, 0xC) = (void *) (temp_r1 + 4);
            func_02077c54(temp_r0 + 0x30);
            func_02078e58(temp_r0);
        }
        data_020afb08 = temp_r0;
    }
    temp_r0_2 = func_020776b8(data_020afb08 + 0x20, 0, 0x1C6E3518);
    if (temp_r0_2 != 0) {
        func_0203fdf4(temp_r0_2, var_r5, 0);
    }
}
