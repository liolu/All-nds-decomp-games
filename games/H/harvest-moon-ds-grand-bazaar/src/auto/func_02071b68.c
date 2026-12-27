#include "m2c.h"

M2C_UNK func_0200a82c();                      /* extern */
extern void *data_0226c06c;

void func_02071b68(void) {
    func_0200a82c(M2C_FIELD(data_0226c06c, void **, 0x14));
    func_0200a82c(M2C_FIELD(data_0226c06c, void **, 0x18));
    func_0200a82c(data_0226c06c);
    data_0226c06c = NULL;
}
