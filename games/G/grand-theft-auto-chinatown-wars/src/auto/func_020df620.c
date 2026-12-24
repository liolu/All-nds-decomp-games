/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */
M2C_UNK func_01ff80e0();             /* extern */
M2C_UNK func_020dd0cc();                      /* extern */
M2C_UNK func_020e13d0();                      /* extern */
M2C_UNK func_020e6e1c();                      /* extern */
extern M2C_UNK data_02169464;

void *func_020df620(void *arg0) {
    void *temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02169464;
    temp_r2                        = *M2C_FIELD(arg0, void ***, 0x4F4);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, u8 *, 0xA2) = (u8) (4 | M2C_FIELD(temp_r2, u8 *, 0xA2));
    }
    func_01ff80c4(arg0 + 0x4F4, 0);
    func_020dd0cc(arg0 + 0x4F8);
    func_01ff80e0(M2C_FIELD(arg0, void ***, 0x4F4), arg0 + 0x4F4);
    func_020e13d0(arg0 + 0x440);
    func_020e6e1c(arg0);
    return arg0;
}
