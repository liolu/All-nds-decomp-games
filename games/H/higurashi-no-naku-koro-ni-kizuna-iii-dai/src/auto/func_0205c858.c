#include "m2c.h"

s32 func_0202854c();
M2C_UNK func_02080db4();                            /* extern */
extern void *data_020eb3f0;

void func_0205c858(void) {
    func_0202854c((s32) M2C_FIELD(data_020eb3f0, u8 *, 0), (s32) M2C_FIELD(data_020eb3f0, u8 *, 1),
                  (s32) M2C_FIELD(data_020eb3f0, u8 *, 2));
    func_02080db4();
}
