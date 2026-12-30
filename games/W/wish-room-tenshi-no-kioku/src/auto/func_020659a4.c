#include "m2c.h"

M2C_UNK func_02005f30();          /* extern */
M2C_UNK func_0200792c();                   /* extern */
M2C_UNK func_0204cdc0();                   /* extern */
M2C_UNK func_0208a258();      /* extern */
M2C_UNK func_0209a4ec(); /* extern */
M2C_UNK func_0209a508();           /* extern */
M2C_UNK func_0209a9ac();                      /* extern */
M2C_UNK func_0209ab60();                      /* extern */
extern M2C_UNK data_020f52bc;
extern M2C_UNK data_020f54f4;
extern M2C_UNK data_020fde94;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_02102044;

void func_020659a4(void *arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x66);
    if ((s32) temp_r1 >= 0) {
        func_0208a258(&data_02102044, 1, (u8) temp_r1);
        M2C_FIELD(arg0, s16 *, 0x66) = -1;
    }
    func_0204cdc0(&data_020ffd7c);
    func_0209ab60(arg0 + 0x3C);
    func_02005f30(&data_020fde94, 0);
    func_0200792c(&data_020fdf08);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_0209a508(arg0 + 4, &data_020f54f4);
    func_0209a4ec(arg0 + 4, &data_020f52bc, 0xF, 5);
    func_0209ab60(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_0209ab60(arg0 + 4);
    func_0209a9ac(arg0 + 4);
}
