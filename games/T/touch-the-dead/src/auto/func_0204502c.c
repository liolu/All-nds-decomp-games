/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02043e68();                            /* extern */
void *func_02054330();                           /* extern */
M2C_UNK func_02077a30();                 /* extern */
s32 func_02077b14();                     /* extern */
M2C_UNK func_02077c54();                      /* extern */
M2C_UNK func_02077e3c();                      /* extern */
M2C_UNK func_02078e58();                      /* extern */
M2C_UNK func_0207c2f8();                            /* extern */
extern void *data_020afb08;

void func_0204502c(void) {
    void *temp_r0;
    void *temp_r1;

    func_02043e68();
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
    if (func_02077b14(data_020afb08, 0xE56E2944) != 0) {
        func_0207c2f8();
    }
}
