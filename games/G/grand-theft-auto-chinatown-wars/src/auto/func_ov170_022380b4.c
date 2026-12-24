/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020076fc();   /* extern */
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov170_022387d8;
extern M2C_UNK data_ov170_022389bc;

void func_ov170_022380b4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xDF) != 0) {
        func_020076fc(&data_027e0118, 1, &data_ov170_022389bc);
        return;
    }
    func_020076fc(&data_027e0118, 1, &data_ov170_022387d8);
}
