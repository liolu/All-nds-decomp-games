/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8384(); /* extern */
M2C_UNK func_ov029_02222158();                      /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov029_02222104(void *arg0) {
    func_ov029_02222158();
    func_020a8384(&data_021ec7a8, M2C_FIELD(arg0, s32 *, 0xBD4), arg0 + 0xBD8, arg0 + 0xBDC, arg0 + 0xBE0, arg0 + 0xBE4,
                  arg0 + 0xBE8, 0, 0x168, 0, 1, 1, 1);
}
