/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008b38(s32);                         /* extern */
s32 func_02008bdc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, void *, s32); /* extern */
extern M2C_UNK data_020d2904;
extern u8 data_020d6244;
extern void *data_020d6248;
extern M2C_UNK func_0205eef8;
extern M2C_UNK func_0205ef18;

void func_0205eff0(void) {
    if (data_020d6244 != 0xFF) {
        return;
    }
    M2C_FIELD(data_020d6248, s32 *, 0x28) =
        func_02008bdc(&data_020d2904, 0, 0xF5, &func_0205ef18, &func_0205eef8, data_020d6248, 0);
    func_02008b38(M2C_FIELD(data_020d6248, s32 *, 0x28));
}
