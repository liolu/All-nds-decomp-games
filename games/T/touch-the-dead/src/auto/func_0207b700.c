/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02054330();                           /* extern */
s32 func_0206c68c();                             /* extern */
void *func_02074ec8();                              /* extern */
M2C_UNK func_0207541c();            /* extern */
M2C_UNK func_02077a30();                 /* extern */
s32 func_02077b14();                     /* extern */
M2C_UNK func_02077c54();                      /* extern */
M2C_UNK func_02077e3c();                      /* extern */
M2C_UNK func_02078e58();                      /* extern */
s32 func_0207982c();                        /* extern */
M2C_UNK func_0207a430();                    /* extern */
extern void *data_020afb08;
extern void *data_020afec8;

void func_0207b700(s32 arg0) {
    s32 sp0;
    s32 temp_r7;
    void *temp_r0;
    void *temp_r1;
    void *temp_r5;
    void *temp_r6;
    void *var_r0;

    if (data_020afec8 == NULL) {
        var_r0 = func_02054330(0x10);
        if (var_r0 != NULL) {
            var_r0 = func_02074ec8();
        }
        data_020afec8 = var_r0;
    }
    temp_r6 = M2C_FIELD(data_020afec8, void **, 8);
    temp_r7 = M2C_FIELD(temp_r6, s32 *, 0x104);
    sp0     = func_0207982c(arg0, 1);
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
    temp_r5 = data_020afb08;
    func_0207a430(temp_r7, func_02077b14(temp_r5, func_0206c68c(sp0)));
    func_0207541c(temp_r6, arg0, 0);
}
