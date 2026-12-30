#include "m2c.h"

M2C_UNK func_02083870();    /* extern */
M2C_UNK func_020840a4(); /* extern */
M2C_UNK func_020864b0();                      /* extern */

void func_02085ea4(void *arg0) {
    func_020840a4(arg0, 1, 0, 1, 1);
    func_020840a4(arg0, 1, 1, 1, 1);
    func_020840a4(arg0, 1, 2, 1, 1);
    func_02083870(arg0, 1, 0);
    func_02083870(arg0, 1, 1);
    func_02083870(arg0, 1, 2);
    func_020864b0(arg0);
    M2C_FIELD(arg0, s16 *, 0x544) = 0;
}
