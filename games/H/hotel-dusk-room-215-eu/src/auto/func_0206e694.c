#include "m2c.h"

M2C_UNK func_02005fdc();          /* extern */
M2C_UNK func_020079d8();                   /* extern */
M2C_UNK func_02007af0();          /* extern */
M2C_UNK func_0208b83c();          /* extern */
M2C_UNK func_020c1018();                            /* extern */
extern M2C_UNK data_02100e74;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02105024;

void func_0206e694(void) {
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_020c1018();
    *(s32 *) 0x04000540 = 0;
    func_020079d8(&data_02100ee8);
    func_02007af0(&data_02100ee8, 1);
    func_02005fdc(&data_02100e74, 0);
}
