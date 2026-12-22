/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02014a64();                         /* extern */
M2C_UNK func_02014b30();                         /* extern */
M2C_UNK func_0206a7cc();                         /* extern */
extern void *data_020e0640;

void func_02055bec(void) {
    func_02014b30(M2C_FIELD(data_020e0640, s32 *, 0x10));
    func_0206a7cc(M2C_FIELD(data_020e0640, s32 *, 0xC));
    func_02014a64(M2C_FIELD(data_020e0640, s32 *, 0x10));
}
