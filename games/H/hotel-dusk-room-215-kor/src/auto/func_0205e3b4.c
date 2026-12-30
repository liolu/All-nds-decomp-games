#include "m2c.h"

M2C_UNK func_0204d8c0();              /* extern */
M2C_UNK func_02050770();     /* extern */
M2C_UNK func_02052ab4();         /* extern */
M2C_UNK func_0205f83c();                            /* extern */
extern M2C_UNK data_020ffcc0;

void func_0205e3b4(void *arg0) {
    func_0205f83c();
    func_02052ab4(&data_020ffcc0, (s16) (1 - M2C_FIELD(arg0, s16 *, 0x14)), 0x3D4CCCCD);
    func_0204d8c0(&data_020ffcc0, 1 - M2C_FIELD(arg0, s16 *, 0x14));
    func_02050770(&data_020ffcc0, (s16) (1 - M2C_FIELD(arg0, s16 *, 0x14)), 0);
}
