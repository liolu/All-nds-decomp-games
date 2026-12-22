/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0200c050();      /* extern */
M2C_UNK func_0200c63c();                            /* extern */
extern void *data_020ded14;

void func_0200c6b8(M2C_UNK arg0) {
    u8 sp0;
    s8 var_r3;
    s8 var_r3_2;
    s8 var_r3_3;
    s8 var_r3_4;
    s8 var_r3_5;
    s8 var_r3_6;
    s8 var_r3_7;

    func_0200c050(arg0, &sp0, 2);
    M2C_FIELD(data_020ded14, s8 *, 5) = (s8) (sp0 & 3);
    func_0200c050(arg0, &sp0, 1);
    if (sp0 & 1) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    M2C_FIELD(data_020ded14, s8 *, 6) = var_r3;
    func_0200c050(arg0, &sp0, 1);
    if (sp0 & 1) {
        var_r3_2 = 1;
    } else {
        var_r3_2 = 0;
    }
    M2C_FIELD(data_020ded14, s8 *, 7) = var_r3_2;
    func_0200c050(arg0, &sp0, 1);
    if (sp0 & 1) {
        var_r3_3 = 1;
    } else {
        var_r3_3 = 0;
    }
    M2C_FIELD(data_020ded14, s8 *, 8) = var_r3_3;
    func_0200c050(arg0, &sp0, 1);
    if (sp0 & 1) {
        var_r3_4 = 1;
    } else {
        var_r3_4 = 0;
    }
    M2C_FIELD(data_020ded14, s8 *, 0) = var_r3_4;
    func_0200c050(arg0, &sp0, 1);
    if (sp0 & 1) {
        var_r3_5 = 1;
    } else {
        var_r3_5 = 0;
    }
    M2C_FIELD(data_020ded14, s8 *, 1) = var_r3_5;
    func_0200c050(arg0, &sp0, 1);
    if (sp0 & 1) {
        var_r3_6 = 1;
    } else {
        var_r3_6 = 0;
    }
    M2C_FIELD(data_020ded14, s8 *, 2) = var_r3_6;
    func_0200c050(arg0, &sp0, 1);
    if (sp0 & 1) {
        var_r3_7 = 1;
    } else {
        var_r3_7 = 0;
    }
    M2C_FIELD(data_020ded14, s8 *, 3) = var_r3_7;
    func_0200c050(arg0, &sp0, 3);
    M2C_FIELD(data_020ded14, s8 *, 4) = (s8) (sp0 & 7);
    func_0200c050(arg0, &sp0, 2);
    M2C_FIELD(data_020ded14, s8 *, 9) = (s8) (sp0 & 3);
    func_0200c63c();
}
