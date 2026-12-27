/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02006364();    /* extern */
extern M2C_UNK data_020661fc;
extern M2C_UNK data_02066228;
extern M2C_UNK data_0206c008;

void func_0202c8d4(void *arg0, s8 arg1) {
    func_02006364(&data_0206c008, &data_020661fc, arg1);
    M2C_FIELD(arg0, s8 *, 0x59) = arg1;
    func_02006364(&data_0206c008, &data_02066228);
    M2C_FIELD(arg0, s16 *, 0x6E) = 5;
}
