/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abffc();    /* extern */
M2C_UNK func_020ac070();              /* extern */
M2C_UNK func_020ac094();              /* extern */
s32 func_020ac0cc();                  /* extern */
extern M2C_UNK data_021ec67c;

void func_ov024_02223d54(void *arg0, s32 arg1, s32 arg2) {
    if ((func_020ac0cc(&data_021ec67c) != 0x1D) && (arg1 != 0)) {
        func_020ac070(&data_021ec67c, arg1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0x10) {
        if (func_020ac0cc(&data_021ec67c, 8) != 0x1D) {
            func_020ac070(&data_021ec67c, 8);
        }
        if (arg2 == 0) {
            func_020abffc(&data_021ec67c, 0x15, -1, 0);
        } else {
            func_020abffc(&data_021ec67c, 0x14, -1, 0);
        }
    }
    func_020abffc(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x28), -1, 1);
    func_020ac094(&data_021ec67c, arg1);
}
