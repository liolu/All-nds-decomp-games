#include "m2c.h"

M2C_UNK func_0200b3e4(); /* extern */
void *func_020130f4();                       /* extern */
M2C_UNK func_02013160();                            /* extern */
extern M2C_UNK data_0208dee4;

void func_02012ba0(s16 arg0, s16 arg1) {
    void *temp_r0;

    func_0200b3e4(8, &data_0208dee4, arg0, arg1);
    temp_r0                      = func_020130f4(0xE);
    M2C_FIELD(temp_r0, s16 *, 4) = arg0;
    M2C_FIELD(temp_r0, s16 *, 8) = arg1;
    func_02013160();
}
