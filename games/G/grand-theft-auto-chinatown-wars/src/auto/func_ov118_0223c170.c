/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020076fc();   /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02008ec4();   /* extern */
M2C_UNK func_ov118_0223c0e4();                      /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov118_0223ccb8;
extern M2C_UNK data_ov118_0223ced4;

void func_ov118_0223c170(void) {
    func_020076fc(&data_027e0118, 1, &data_ov118_0223ccb8);
    func_02008ec4(&data_02178a30, 0, &data_ov118_0223ced4);
    func_02007728(&data_027e0118, 0);
    if (M2C_FIELD(&data_021e1a3c, s32 *, 4) != 0) {
        func_ov118_0223c0e4();
    }
}
