/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02015cfc();                    /* extern */
extern void *data_020fae50;

void func_02015ce4(void) {
    if (data_020fae50 != NULL) {
        func_02015cfc(0, M2C_FIELD(data_020fae50, u16 *, 6));
    }
}
