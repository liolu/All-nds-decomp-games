/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02054330();                           /* extern */
s32 func_0206c68c();                                /* extern */
void *func_02074ec8();                              /* extern */
M2C_UNK func_0207541c();               /* extern */
M2C_UNK func_020756cc();                    /* extern */
M2C_UNK func_02077a30();                 /* extern */
M2C_UNK func_02077c54();                      /* extern */
M2C_UNK func_02077e3c();                      /* extern */
M2C_UNK func_02078d88();                 /* extern */
M2C_UNK func_02078e58();                      /* extern */
extern void *data_020afb08;
extern void *data_020afec8;

void func_020769cc(s32 arg0) {
    s32 temp_r6;
    s32 temp_r7;
    void *temp_r0;
    void *temp_r1;
    void *var_r0;

    if (data_020afec8 == NULL) {
        var_r0 = func_02054330(0x10);
        if (var_r0 != NULL) {
            var_r0 = func_02074ec8();
        }
        data_020afec8 = var_r0;
    }
    temp_r6 = M2C_FIELD(data_020afec8, s32 *, 8);
    func_020756cc(arg0, 1);
    temp_r7 = func_0206c68c();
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
    func_02078d88(data_020afb08, temp_r7);
    func_0207541c(temp_r6, arg0, 1);
}
