#include "m2c.h"

M2C_UNK func_02017190(u16);                     /* extern */
M2C_UNK func_0200cc70(u16);                         /* extern */
extern M2C_UNK data_ov114_020e6660;

void func_ov114_020e5058(void) {
    func_02017190((u16) M2C_FIELD(&data_ov114_020e6660, s32 *, 4));
    func_0200cc70((u16) M2C_FIELD(&data_ov114_020e6660, s32 *, 4));
}
