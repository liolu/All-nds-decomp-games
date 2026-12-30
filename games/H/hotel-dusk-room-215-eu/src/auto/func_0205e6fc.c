#include "m2c.h"

M2C_UNK func_0204dc2c();              /* extern */
M2C_UNK func_02050ad4();     /* extern */
M2C_UNK func_02052e18();         /* extern */
M2C_UNK func_0205fb84();                            /* extern */
extern M2C_UNK data_02102d5c;

void func_0205e6fc(void *arg0) {
    func_0205fb84();
    func_02052e18(&data_02102d5c, (s16) (1 - M2C_FIELD(arg0, s16 *, 0x14)), 0x3D4CCCCD);
    func_0204dc2c(&data_02102d5c, 1 - M2C_FIELD(arg0, s16 *, 0x14));
    func_02050ad4(&data_02102d5c, (s16) (1 - M2C_FIELD(arg0, s16 *, 0x14)), 0);
}
