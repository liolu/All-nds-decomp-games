/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203fdf4();                /* extern */
void *func_02054330();                           /* extern */
s32 func_020776b8();                /* extern */
M2C_UNK func_02077a30();                 /* extern */
M2C_UNK func_02077c54();                      /* extern */
M2C_UNK func_02077e3c();                      /* extern */
M2C_UNK func_02078e58();                      /* extern */
extern void *data_020afb08;

void func_020331ec(void *arg0) {
    s32 temp_r0_2;
    s32 var_r6;
    void *temp_r0;
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 0x2D8) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x25C) == 0) {
            var_r6 = 2;
        } else {
            var_r6 = 0;
        }
    } else {
        var_r6 = 1;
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
        func_0203fdf4(temp_r0_2, var_r6, M2C_FIELD(arg0, u8 *, 0x2D7));
    }
}
