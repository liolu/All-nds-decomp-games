/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02056a60(); /* extern */
M2C_UNK func_02056e00();                      /* extern */
extern M2C_UNK func_020149f0;

void func_02014984(void *arg0) {
    s32 temp_r3;

    M2C_FIELD(arg0, s32 *, 0xD4) = 1;
    temp_r3                      = M2C_FIELD(arg0, s32 *, 0xCC);
    func_02056a60(arg0 + 4, &func_020149f0, arg0, M2C_FIELD(arg0, s32 *, 0xC8) + temp_r3, temp_r3,
                  M2C_FIELD(arg0, s32 *, 0xD0));
    func_02056e00(arg0 + 4);
}
