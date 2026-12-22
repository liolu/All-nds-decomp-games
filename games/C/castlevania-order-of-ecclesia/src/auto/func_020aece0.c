#include "m2c.h"

M2C_UNK func_0202db60();                 /* extern */
M2C_UNK func_0202f3e4();                 /* extern */
M2C_UNK func_0203571c();                      /* extern */
extern M2C_UNK data_021dd238;

void func_020aece0(void) {
    func_0202db60(M2C_FIELD(M2C_FIELD(&data_021dd238, void **, 4), u8 *, 9), 1);
    func_0202f3e4(M2C_FIELD(M2C_FIELD(&data_021dd238, void **, 4), u8 *, 8), 1);
    func_0203571c(M2C_FIELD(&data_021dd238, void **, 4));
    M2C_FIELD(&data_021dd238, void **, 4) = NULL;
    func_0202db60(M2C_FIELD(M2C_FIELD(&data_021dd238, void **, 0), u8 *, 9), 1);
    func_0202f3e4(M2C_FIELD(M2C_FIELD(&data_021dd238, void **, 0), u8 *, 8), 1);
    func_0203571c(M2C_FIELD(&data_021dd238, void **, 0));
    M2C_FIELD(&data_021dd238, void **, 0) = NULL;
}
