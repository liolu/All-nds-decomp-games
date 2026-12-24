#include "m2c.h"

M2C_UNK func_02005f48();          /* extern */
M2C_UNK func_02038cb0();                         /* extern */
M2C_UNK func_0205aa8c(); /* extern */
M2C_UNK func_0205c968();                      /* extern */
M2C_UNK func_0205cab8();                      /* extern */
M2C_UNK func_02087840();                      /* extern */
M2C_UNK func_02090cbc();                      /* extern */
extern M2C_UNK data_020fd994;
extern M2C_UNK data_020fdfb4;

void func_0204cc84(void *arg0, s32 arg1) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x162);
    if (temp_r0 == 0) {
        func_02090cbc(arg0 + 0x8A4);
        func_0205aa8c(&data_020fdfb4, 0, 0);
        func_02087840(arg0 + 0x1BC);
        func_0205cab8(arg0 + 0x5A0);
    } else if (temp_r0 == 1) {
        func_02038cb0(M2C_FIELD(arg0, s32 *, 0x448));
        M2C_FIELD(arg0, s32 *, 0x448) = 0;
    }
    func_02005f48(&data_020fd994, 0);
    M2C_FIELD(arg0, s32 *, 0x44C) = arg1;
    func_0205c968(arg0 + 0x5A0);
    M2C_FIELD(arg0, s16 *, 0x162) = 2;
}
