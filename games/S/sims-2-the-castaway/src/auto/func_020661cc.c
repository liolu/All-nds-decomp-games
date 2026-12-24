#include "m2c.h"

M2C_UNK func_02067f50(void *);                      /* extern */

void func_020661cc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x1DC) & 0x40) {
        func_02067f50(arg0 + 0xB0);
    }
    if (M2C_FIELD(arg0, u16 *, 0x1DC) & 0x80) {
        func_02067f50(arg0 + 0xC0);
    }
    if (M2C_FIELD(arg0, u16 *, 0x1DC) & 0x100) {
        func_02067f50(arg0 + 0xD0);
    }
    if (!(M2C_FIELD(arg0, u16 *, 0x1DC) & 0x200)) {
        return;
    }
    func_02067f50(arg0 + 0xE0);
}
