/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200463c();                         /* extern */
M2C_UNK func_02020804();           /* extern */
M2C_UNK func_0212b1ec();    /* extern */
extern M2C_UNK data_02132090;
extern M2C_UNK func_02017068;

void func_020171bc(void *arg0) {
    func_0212b1ec(M2C_FIELD(arg0, s32 *, 4), 0xC, 8, &func_02017068);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_0200463c(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_02020804(arg0 + 0x14, &data_02132090);
}
