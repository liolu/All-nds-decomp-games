/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02012568(); /* extern */
M2C_UNK func_0201a22c();                         /* extern */
s32 func_0201a51c();              /* extern */
M2C_UNK func_02021f98();                 /* extern */
void *func_02022188();                  /* extern */
M2C_UNK func_020254a4();                            /* extern */
M2C_UNK func_02025afc();                         /* extern */
M2C_UNK func_02025cc0();                            /* extern */
extern M2C_UNK data_020988f8;
extern M2C_UNK data_02098900;
extern void *data_020e03f8;

void func_02025508(s32 arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r2;
    void *temp_r0;
    void *var_r1;

    if (data_020e03f8 != NULL) {
        func_020254a4();
    }
    temp_r0       = func_02022188(0x1A18, 0xB);
    data_020e03f8 = temp_r0;
    func_02021f98(temp_r0, 0x1A18);
    var_r2                                  = 0;
    M2C_FIELD(data_020e03f8, s32 *, 0x1A04) = arg0;
    var_r1                                  = data_020e03f8;
    do {
        var_r2 += 1;
        M2C_FIELD(var_r1, s32 *, 4) = -1;
        var_r1 += 0xD0;
    } while (var_r2 < 0x20);
    func_02025afc(arg0);
    func_02025cc0();
    temp_r0_2 = M2C_FIELD(data_020e03f8, s32 *, 0x1A04);
    switch (temp_r0_2) {                            /* irregular */
        case 1:
            temp_r0_3 = func_0201a51c(&data_020988f8, 6);
            if (temp_r0_3 == 0) {
                return;
            }
            func_02012568(temp_r0_3, 0x248, 0x1F, 0);
            func_0201a22c(temp_r0_3);
            return;
        case 0:
            temp_r0_4 = func_0201a51c(&data_02098900, 6);
            if (temp_r0_4 == 0) {
                return;
            }
            func_02012568(temp_r0_4, 0x248, 0x1F, 0);
            func_0201a22c(temp_r0_4);
            return;
    }
}
