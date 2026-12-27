/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02017108();                            /* extern */
void *func_02017254();                              /* extern */
M2C_UNK func_02019b8c();                   /* extern */
M2C_UNK func_02019fa8();                   /* extern */
M2C_UNK func_02019fcc(); /* extern */
M2C_UNK func_0201c1c4(); /* extern */
M2C_UNK func_0201c320();   /* extern */
M2C_UNK func_0201c644();                   /* extern */
s32 func_02026f08();                                /* extern */
s32 func_02029664();                                /* extern */
extern M2C_UNK data_0203b674;
extern M2C_UNK data_0203b678;
extern M2C_UNK data_0205fd00;
extern M2C_UNK data_0205fd08;
extern M2C_UNK func_0201c568;
extern M2C_UNK func_0201c5b0;
extern M2C_UNK func_0201c620;
extern M2C_UNK func_0201c634;
extern M2C_UNK func_0201c63c;

void func_0201c64c(s32 arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    void *temp_r5;
    void *temp_r6;

    func_02017108();
    M2C_FIELD(&data_0205fd00, s32 *, 0) = arg0;
    M2C_FIELD(&data_0205fd00, s32 *, 4) = func_02026f08();
    func_02019fa8(&data_0205fd08);
    func_02019fcc(&data_0205fd08, &data_0203b674, 3);
    if (func_02029664() == 1) {
        temp_r6 = func_02017254();
        temp_r5 = func_02017254();
        func_0201c320(&data_0205fd08, &func_0201c5b0, 0x682);
        temp_r1 = M2C_FIELD(temp_r6, s32 *, 0x40);
        if ((temp_r1 != -1) && (temp_r1 != 0) && (temp_r2 = M2C_FIELD(temp_r5, s32 *, 0x48), (temp_r2 != -1)) &&
            (temp_r2 != 0)) {
            func_0201c1c4(&data_0205fd08, 0, temp_r2, M2C_FIELD(temp_r5, s32 *, 0x4C), temp_r1,
                          M2C_FIELD(temp_r6, s32 *, 0x44), &func_0201c568, NULL);
        }
    } else {
        func_0201c644(&data_0205fd08);
    }
    if (M2C_FIELD(&data_0205fd08, s32 *, 0x14) & 2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_0201c320(&data_0205fd08, &func_0201c620, -1);
        func_0201c1c4(&data_0205fd08, 0, 0, 0, 0, 0, &func_0201c634, &func_0201c63c);
    }
    func_02019b8c(&data_0203b678);
}
