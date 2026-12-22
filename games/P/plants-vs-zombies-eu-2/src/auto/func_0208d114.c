/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_02051118();                /* extern */
M2C_UNK func_0206e6e0();                /* extern */
M2C_UNK func_02080dec(); /* extern */
M2C_UNK func_ov000_021fcef0(); /* extern */
extern M2C_UNK data_020e8f74;
extern void *data_02109ebc;

void func_0208d114(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x28)  = 0x56;
    M2C_FIELD(arg0, s32 *, 0x12C) = func_02051118(0xFA0, 0x1388);
    func_02080dec(arg0, &data_020e8f74, 3, 0x14, 0x41400000);
    func_0206e6e0(M2C_FIELD(arg0, s32 *, 0), 0x59);
    temp_r0 = M2C_FIELD(data_02109ebc, s32 *, 0x560);
    if (temp_r0 == 0) {
        return;
    }
    func_ov000_021fcef0(temp_r0, 0xF, 0);
}
