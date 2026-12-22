#include "m2c.h"

M2C_UNK func_02005ac0(); /* extern */
s32 func_02005d90();                          /* extern */
M2C_UNK func_02005e5c();                      /* extern */
extern void *data_0213d138;
extern M2C_UNK func_0203538c;

void func_02035304(void) {
    if ((M2C_FIELD(data_0213d138, s32 *, 0x1188) != 0) && (func_02005d90(data_0213d138 + 0x111C) == 0)) {
        return;
    }
    func_02005ac0(data_0213d138 + 0x111C, &func_0203538c, data_0213d138, data_0213d138 + 0x1000, 0x1000, 0x10);
    func_02005e5c(data_0213d138 + 0x111C);
}
