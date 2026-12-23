/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013fb8();                                /* extern */
M2C_UNK func_0201e47c();                         /* extern */
M2C_UNK func_0201ecc0();                         /* extern */
M2C_UNK func_0201ed78();     /* extern */
M2C_UNK func_020345d0();                         /* extern */
M2C_UNK func_0203574c();                      /* extern */
M2C_UNK func_020360f0();       /* extern */
M2C_UNK func_02038614();                         /* extern */
M2C_UNK func_0203a410();                    /* extern */
M2C_UNK func_0203a510();                    /* extern */
extern s32 data_02106a68;

void func_0203e44c(void *arg0) {
    s32 temp_r0;
    s32 var_r4;
    void *var_r5;

    func_0201e47c(M2C_FIELD(arg0, s32 *, 0x6F0));
    M2C_FIELD(arg0, s32 *, 0x6F0) = 0;
    func_02038614(M2C_FIELD(arg0, s32 *, 0x6EC));
    M2C_FIELD(arg0, s32 *, 0x6EC) = 0;
    func_02038614(M2C_FIELD(arg0, s32 *, 0x6E8));
    M2C_FIELD(arg0, s32 *, 0x6E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6E4) = 0;
    func_0203a410(data_02106a68, M2C_FIELD(arg0, s32 *, 0x6E0));
    M2C_FIELD(arg0, s32 *, 0x6E0) = 0;
    var_r4                        = 4;
    var_r5                        = arg0 + 0x10;
    do {
        func_020345d0(M2C_FIELD(var_r5, s32 *, 0x6CC));
        M2C_FIELD(var_r5, s32 *, 0x6CC) = 0;
        var_r5 -= 4;
        var_r4 -= 1;
    } while (var_r4 >= 0);
    func_0203a510(data_02106a68, M2C_FIELD(arg0, s32 *, 0x6C8));
    func_02011b48();
    func_02011b74();
    temp_r0 = func_02013fb8();
    func_0201ed78(temp_r0, 0, 2, 0x20, 0x15);
    func_0201ecc0(temp_r0);
    func_020360f0(arg0, 0x10, 0xC, 5);
    func_0203574c(arg0);
}
