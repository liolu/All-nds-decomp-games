/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020939c8(); /* extern */
s32 func_02093c70();                          /* extern */
M2C_UNK func_02093cfc();                      /* extern */
extern void *data_020c4274;
extern M2C_UNK func_02060f14;

void func_02060ebc(void) {
    if ((M2C_FIELD(data_020c4274, s32 *, 0x1188) == 0) || (func_02093c70(data_020c4274 + 0x111C) != 0)) {
        func_020939c8(data_020c4274 + 0x111C, &func_02060f14, data_020c4274, data_020c4274 + 0x1000, 0x1000, 0x10);
        func_02093cfc(data_020c4274 + 0x111C);
    }
}
