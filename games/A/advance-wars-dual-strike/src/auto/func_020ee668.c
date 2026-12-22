/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02004034();   /* extern */
M2C_UNK func_02004284(); /* extern */
M2C_UNK func_020c9698();  /* extern */

void func_020ee668(void *arg0) {
    func_02004284(4, 0, 0x14, 0);
    func_02004034(2, 0x5A, 0);
    func_020c9698(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38), 0x50, 2);
}
