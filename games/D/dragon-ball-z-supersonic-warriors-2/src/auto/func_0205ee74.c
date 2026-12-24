/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008b38(s32);                         /* extern */
s32 func_02008bdc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, void *, s32); /* extern */
extern M2C_UNK data_020d28f4;
extern u8 data_020d6244;
extern void *data_020d6248;
extern M2C_UNK func_0205ed94;
extern M2C_UNK func_0205edb4;

void func_0205ee74(void) {
    if (data_020d6244 != 0xFF) {
        return;
    }
    M2C_FIELD(data_020d6248, s32 *, 0x2C) =
        func_02008bdc(&data_020d28f4, 0, 0xF5, &func_0205edb4, &func_0205ed94, data_020d6248, 0);
    func_02008b38(M2C_FIELD(data_020d6248, s32 *, 0x2C));
}
