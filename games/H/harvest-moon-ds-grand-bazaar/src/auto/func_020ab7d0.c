#include "m2c.h"

void *func_0201e334();                            /* extern */
M2C_UNK func_02020a18();            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
extern u8 data_02165068;

void func_020ab7d0(void) {
    func_02020a18(0, 1);
    M2C_FIELD(func_0201e334(data_02165068), s16 *, 0x58) = 0x6E;
    func_0205a06c(1);
}
