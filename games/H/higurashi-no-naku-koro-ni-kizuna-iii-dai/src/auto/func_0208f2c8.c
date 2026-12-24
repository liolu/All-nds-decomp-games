#include "m2c.h"

M2C_UNK func_0200da48();                            /* extern */
s32 func_0200da88();                                /* extern */
M2C_UNK func_0207f330();                     /* extern */
M2C_UNK func_0207f478();                            /* extern */
s32 func_0208f398();                                /* extern */
extern u8 data_0210f2d4;
extern M2C_UNK data_022456d8;

void func_0208f2c8(void) {
    s32 temp_r0;
    s32 var_r5;

    var_r5  = 0;
    temp_r0 = func_0208f398();
    if (temp_r0 == 0) {
        return;
    }
    if ((func_0200da88() != 0) && (data_0210f2d4 != 0)) {
        if (M2C_FIELD(&data_022456d8, u16 *, 8) != 0) {
            M2C_FIELD(&data_022456d8, u16 *, 8) = (u16) (M2C_FIELD(&data_022456d8, u16 *, 8) - 1);
        } else {
            var_r5 = 1;
        }
        if (var_r5 != 0) {
            switch (M2C_FIELD(&data_022456d8, u8 *, 0xB)) { /* irregular */
                case 0:
                    M2C_FIELD(&data_022456d8, u16 *, 8)  = (u16) M2C_FIELD(&data_022456d8, u16 *, 4);
                    M2C_FIELD(&data_022456d8, u8 *, 0xB) = 1U;
                    func_0207f330(temp_r0, M2C_FIELD(&data_022456d8, u8 *, 0xC));
                    break;
                case 1:
                    M2C_FIELD(&data_022456d8, u16 *, 8)  = (u16) M2C_FIELD(&data_022456d8, u16 *, 6);
                    M2C_FIELD(&data_022456d8, u8 *, 0xB) = 0U;
                    func_0200da48();
                    if (M2C_FIELD(&data_022456d8, s8 *, 0xA) != 0) {
                        M2C_FIELD(&data_022456d8, s8 *, 0xA) = (s8) (M2C_FIELD(&data_022456d8, s8 *, 0xA) - 1);
                    }
                    break;
            }
        }
        if (M2C_FIELD(&data_022456d8, s8 *, 0xA) != 0) {
            return;
        }
        func_0207f478();
    }
}
