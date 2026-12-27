#include "m2c.h"

M2C_UNK func_0200a82c();                      /* extern */
M2C_UNK func_02059f0c();                            /* extern */
M2C_UNK func_0209e10c();                            /* extern */
extern void *data_022724f8;

void func_0209e4b8(void) {
    func_0209e10c();
    func_02059f0c();
    func_0200a82c(M2C_FIELD(data_022724f8, void **, 0x324));
    func_0200a82c(data_022724f8);
}
