#include "m2c.h"

M2C_UNK func_0203375c();           /* extern */
M2C_UNK func_0205ee44();             /* extern */
M2C_UNK func_0205fce0();             /* extern */
M2C_UNK func_0205fcf0();             /* extern */
M2C_UNK func_ov002_02170f08();                /* extern */
M2C_UNK func_ov002_02171a04(); /* extern */
M2C_UNK func_ov002_02173320(); /* extern */
s32 func_ov002_02173398();              /* extern */
extern s32 data_020f57c0;

void func_ov002_0217673c(void *arg0, s32 arg1) {
    void *temp_r0;

    if (func_ov002_02173398(arg0 + 0xB4, 2) == 0) {
        return;
    }
    func_ov002_02173320(arg0 + 0xB4, 0, 0);
    temp_r0 = M2C_FIELD(arg0, void **, 0x68);
    if ((M2C_FIELD(temp_r0, u8 *, 0x40) != 0) && (arg1 == 0)) {
        if ((M2C_FIELD(temp_r0, u8 *, 0xF) != 0x2A) && (M2C_FIELD(temp_r0, u8 *, 0x39) == 0)) {
            func_0205ee44(temp_r0, 1);
            func_0205fce0(M2C_FIELD(arg0, void **, 0x68), 2);
            func_0203375c(data_020f57c0, 0x332, 5);
            func_ov002_02171a04(arg0, 1, 0);
        }
        func_ov002_02170f08(arg0);
    }
    func_0205fcf0(M2C_FIELD(arg0, void **, 0x68), 9);
    M2C_FIELD(arg0, s8 *, 0x105) = 0;
}
