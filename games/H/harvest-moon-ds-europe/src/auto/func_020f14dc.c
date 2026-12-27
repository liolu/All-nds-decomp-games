#include "m2c.h"

M2C_UNK func_020f1abc(void *);                      /* extern */
M2C_UNK func_020f1bdc(void *);                      /* extern */
M2C_UNK func_020f1e0c(void *);                      /* extern */
M2C_UNK func_020f1f58(void *);                      /* extern */

void func_020f14dc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x114) != 0) {
        func_020f1abc(arg0 + 0x118);
    }
    func_020f1bdc(arg0 + 0x1C);
    func_020f1e0c(arg0 + 0x50);
    func_020f1f58(arg0 + 0x68);
    func_020f1f58(arg0 + 0x9C);
}
