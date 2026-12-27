#include "m2c.h"

M2C_UNK func_020fca44(void *);                      /* extern */
M2C_UNK func_020fcb64(void *);                      /* extern */
M2C_UNK func_020fcd94(void *);                      /* extern */
M2C_UNK func_020fcee0(void *);                      /* extern */

void func_020fc464(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x114) != 0) {
        func_020fca44(arg0 + 0x118);
    }
    func_020fcb64(arg0 + 0x1C);
    func_020fcd94(arg0 + 0x50);
    func_020fcee0(arg0 + 0x68);
    func_020fcee0(arg0 + 0x9C);
}
