/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_02021468();                      /* extern */
M2C_UNK func_0209bb08();                   /* extern */
M2C_UNK func_020f8a50();               /* extern */
extern M2C_UNK data_02166690;
extern M2C_UNK data_021eb1d4;
extern M2C_UNK data_021efbf4;

void *func_020d00d4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02166690;
    func_020f8a50(&data_021efbf4, M2C_FIELD(arg0, u8 *, 0x72));
    if (M2C_FIELD(arg0, s8 *, 0x7B) != -1) {
        func_0209bb08(&data_021eb1d4);
    }
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x68), arg0 + 0x68);
    func_02021468(arg0);
    return arg0;
}
