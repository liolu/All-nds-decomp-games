/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02016f70(); /* extern */
void *func_02054330();                           /* extern */
M2C_UNK func_02077a30();                 /* extern */
M2C_UNK func_02077c54();                      /* extern */
M2C_UNK func_02077e3c();                      /* extern */
M2C_UNK func_02078e58();                      /* extern */
extern void *data_020afb08;

void func_0202ecdc(void *arg0, void *arg1) {
    s32 temp_r0_2;
    s32 var_r1;
    void *temp_r0;
    void *temp_r1;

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
    temp_r0_2 = M2C_FIELD(data_020afb08, s32 *, 0x40);
    if ((4 & M2C_FIELD(arg1, s32 *, 0x1C)) == 4) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if ((var_r1 != 0) && (temp_r0_2 != 0)) {
        func_02016f70(temp_r0_2, M2C_FIELD(arg0, u8 *, 0x139), M2C_FIELD(arg0, u16 *, 0x13A), M2C_FIELD(arg0, u16 *, 0x13C),
                      (s32) M2C_FIELD(arg0, u16 *, 0x13E), (s32) M2C_FIELD(arg0, u16 *, 0x140),
                      (s32) M2C_FIELD(arg0, u16 *, 0x142));
    }
}
