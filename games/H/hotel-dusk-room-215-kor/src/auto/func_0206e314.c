#include "m2c.h"

M2C_UNK func_02005f20();          /* extern */
M2C_UNK func_0200791c();                   /* extern */
M2C_UNK func_02007a34();          /* extern */
M2C_UNK func_0208ad44();          /* extern */
M2C_UNK func_020bff48();                            /* extern */
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_02101f88;

void func_0206e314(void) {
    func_0208ad44(&data_02101f88, 0);
    func_0208ad44(&data_02101f88, 1);
    func_020bff48();
    *(s32 *) 0x04000540 = 0;
    func_0200791c(&data_020fde48);
    func_02007a34(&data_020fde48, 1);
    func_02005f20(&data_020fddd4, 0);
}
