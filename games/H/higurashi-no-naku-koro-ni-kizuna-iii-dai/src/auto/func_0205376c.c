#include "m2c.h"

M2C_UNK func_02053580(); /* extern */
M2C_UNK func_02053598(); /* extern */
M2C_UNK func_02053714(); /* extern */
M2C_UNK *func_020537e0();                    /* extern */
extern M2C_UNK data_020ea8cc;
extern M2C_UNK data_0210f034;

void func_0205376c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK *temp_r4;

    temp_r4 = func_020537e0(arg2);
    func_02053580(&data_0210f034, 0x100, arg1);
    func_02053598(&data_0210f034, 0x100, &data_020ea8cc);
    func_02053598(&data_0210f034, 0x100, temp_r4);
    func_02053714(arg0, &data_0210f034, 0, 0, 0);
}
