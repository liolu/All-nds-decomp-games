#include "m2c.h"

M2C_UNK func_02005f30();          /* extern */
M2C_UNK func_0200792c();                   /* extern */
M2C_UNK func_02007a44();          /* extern */
M2C_UNK func_0208a3ac();          /* extern */
M2C_UNK func_020bf260();                            /* extern */
extern M2C_UNK data_020fde94;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_02102044;

void func_0206d8f8(void) {
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_020bf260();
    *(s32 *) 0x04000540 = 0;
    func_0200792c(&data_020fdf08);
    func_02007a44(&data_020fdf08, 1);
    func_02005f30(&data_020fde94, 0);
}
