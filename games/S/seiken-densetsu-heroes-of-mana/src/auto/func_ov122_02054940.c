#include "m2c.h"

M2C_UNK func_ov122_02050c7c(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov122_02050cd8();                      /* extern */
M2C_UNK func_ov122_02050d44(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov122_02054630();                      /* extern */

void func_ov122_02054940(void) {
    func_ov122_02050cd8();
    func_ov122_02054630();
    func_ov122_02050d44(0x80, 0x78, 0x7C, 1);
    func_ov122_02050c7c(0, 0x400);
}
