/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020157d4();            /* extern */
M2C_UNK func_0204e330(); /* extern */
s32 func_0207e760();              /* extern */
extern M2C_UNK data_020f7328;
extern M2C_UNK data_021470fc;

void func_0207e710(void) {
    func_0204e330(&data_021470fc, &data_020f7328, 0x20);
    M2C_FIELD(&data_021470fc, s16 *, 0x1E) = (s16) (0 - func_0207e760(&data_021470fc, 0x20));
    func_020157d4(0, 0x20);
}
