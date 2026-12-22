#include "m2c.h"

void *func_0202f650();                              /* extern */
M2C_UNK func_0202f7d8();              /* extern */
M2C_UNK func_020443e0();              /* extern */
s32 func_020443f4();                  /* extern */
M2C_UNK func_02065f78();                      /* extern */
M2C_UNK func_0206fd94();              /* extern */
s32 func_020704a4();                  /* extern */
extern M2C_UNK data_021c0648;
extern M2C_UNK data_021c0654;
extern M2C_UNK data_021c2890;

void func_02066094(void *arg0, s32 arg1) {
    void *temp_r5;

    if (arg1 == 2) {
        func_0206fd94(&data_021c2890, arg0 + 0x8FC);
    }
    if (func_020704a4(&data_021c2890, arg0 + 0x8FC) != 1) {
        return;
    }
    func_0202f7d8(&data_021c0654, M2C_FIELD(arg0, s32 *, 0x90C));
    temp_r5 = func_0202f650();
    if (func_020443f4(&data_021c0648, M2C_FIELD(arg0, s32 *, 0x90C)) == 1) {
        if (arg1 == 0) {
            M2C_FIELD(temp_r5, s32 *, 0x120) = 1;
        } else {
            func_020443e0(&data_021c0648, M2C_FIELD(arg0, s32 *, 0x90C));
            func_02065f78(arg0);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x968) = (s32) (M2C_FIELD(arg0, s32 *, 0x968) & ~4);
}
