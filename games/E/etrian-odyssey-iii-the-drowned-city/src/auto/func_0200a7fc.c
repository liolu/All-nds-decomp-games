/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02002ea4();                                /* extern */
s32 func_02005344();                                /* extern */
M2C_UNK func_02008188();                   /* extern */
M2C_UNK func_020085a4();                   /* extern */
M2C_UNK func_020085c8(); /* extern */
M2C_UNK func_0200a430(); /* extern */
M2C_UNK func_0200a4dc();   /* extern */
M2C_UNK func_0200a7f4();                   /* extern */
M2C_UNK func_0200c970();                            /* extern */
void *func_0200cad8();                              /* extern */
extern M2C_UNK data_020e22a4;
extern M2C_UNK data_020e22a8;
extern M2C_UNK data_020ef858;
extern M2C_UNK data_020ef860;
extern M2C_UNK func_0200a718;
extern M2C_UNK func_0200a760;
extern M2C_UNK func_0200a7d0;
extern M2C_UNK func_0200a7e4;
extern M2C_UNK func_0200a7ec;

void func_0200a7fc(s32 arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    void *temp_r5;
    void *temp_r6;

    func_0200c970();
    M2C_FIELD(&data_020ef858, s32 *, 0) = arg0;
    M2C_FIELD(&data_020ef858, s32 *, 4) = func_02002ea4();
    func_020085a4(&data_020ef860);
    func_020085c8(&data_020ef860, &data_020e22a4, 3);
    if (func_02005344() == 1) {
        temp_r6 = func_0200cad8();
        temp_r5 = func_0200cad8();
        func_0200a4dc(&data_020ef860, &func_0200a760, 0x682);
        temp_r1 = M2C_FIELD(temp_r6, s32 *, 0x40);
        if ((temp_r1 != -1) && (temp_r1 != 0) && (temp_r2 = M2C_FIELD(temp_r5, s32 *, 0x48), (temp_r2 != -1)) &&
            (temp_r2 != 0)) {
            func_0200a430(&data_020ef860, 0, temp_r2, M2C_FIELD(temp_r5, s32 *, 0x4C), temp_r1,
                          M2C_FIELD(temp_r6, s32 *, 0x44), &func_0200a718, NULL);
        }
    } else {
        func_0200a7f4(&data_020ef860);
    }
    if (M2C_FIELD(&data_020ef860, s32 *, 0x14) & 2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_0200a4dc(&data_020ef860, &func_0200a7d0, -1);
        func_0200a430(&data_020ef860, 0, 0, 0, 0, 0, &func_0200a7e4, &func_0200a7ec);
    }
    func_02008188(&data_020e22a8);
}
