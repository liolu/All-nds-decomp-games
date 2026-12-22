#include "m2c.h"

M2C_UNK func_020300a4();                   /* extern */
M2C_UNK func_02030a08();                            /* extern */
M2C_UNK func_02045b4c();                   /* extern */
M2C_UNK func_02055064();                   /* extern */
M2C_UNK func_0206d568();                   /* extern */
M2C_UNK func_0206d5a4();          /* extern */
extern M2C_UNK data_021b19e0;
extern M2C_UNK data_021c0648;
extern M2C_UNK data_021c1518;
extern M2C_UNK data_021c176c;
extern M2C_UNK data_021c1a60;

void func_0202b97c(void) {
    func_02055064(&data_021c1518);
    func_0206d5a4(&data_021c1a60, 1);
    func_02030a08();
    func_0206d568(&data_021c176c);
    func_020300a4(&data_021b19e0);
    func_02045b4c(&data_021c0648);
}
