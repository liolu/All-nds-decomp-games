#include "m2c.h"

M2C_UNK func_02009a18();                            /* extern */
M2C_UNK func_0201432c();                            /* extern */
M2C_UNK func_02014340();                            /* extern */
M2C_UNK func_02014354();                            /* extern */
M2C_UNK func_02014378();                            /* extern */
M2C_UNK func_0201439c();                            /* extern */
M2C_UNK func_020143b0();                            /* extern */
M2C_UNK func_020143c4();                            /* extern */
M2C_UNK func_02017e38();                            /* extern */
M2C_UNK func_0202837c();                            /* extern */
M2C_UNK func_02028384();                            /* extern */
M2C_UNK func_020ad794();                            /* extern */

void func_ov003_02155fe0(void) {
    func_0201432c();
    func_02014340();
    func_02014354();
    func_02014378();
    func_0201439c();
    func_020143b0();
    func_020143c4();
    func_020ad794();
    func_02009a18();
    func_0202837c();
    func_02028384();
    *(u16 *) 0x04000304 &= ~0x8000;
    func_02017e38();
}
