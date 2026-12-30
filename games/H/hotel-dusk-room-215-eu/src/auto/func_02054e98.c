#include "m2c.h"

M2C_UNK func_020079a4();                   /* extern */
s32 func_0202a79c();                             /* extern */
M2C_UNK func_0204e684();          /* extern */
M2C_UNK func_0204e954();                   /* extern */
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02102d5c;

void func_02054e98(void *arg0) {
    if (func_0202a79c(M2C_FIELD(arg0, s32 *, 0x1fc)) == 0xA) {
        return;
    }
    func_0204e684(&data_02102d5c, 0);
    func_0204e954(&data_02102d5c);
    func_020079a4(&data_02100ee8);
}
