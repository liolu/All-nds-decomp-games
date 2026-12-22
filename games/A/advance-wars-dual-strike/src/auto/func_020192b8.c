/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020199fc();                       /* extern */
M2C_UNK func_02019c90();                            /* extern */
M2C_UNK func_02020574();     /* extern */
M2C_UNK func_020d9dc4();                            /* extern */
extern M2C_UNK data_022bfc08;

void func_020192b8(void) {
    func_02019c90();
    func_02020574(0, &data_022bfc08, func_020199fc(&data_022bfc08));
    func_020d9dc4();
}
