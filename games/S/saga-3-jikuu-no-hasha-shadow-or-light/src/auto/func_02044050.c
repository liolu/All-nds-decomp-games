/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0204da64(); /* extern */

void func_02044050(M2C_UNK arg0, void *arg1) {
    s16 temp_r1;
    s16 temp_r2;

    temp_r2 = M2C_FIELD(arg1, s16 *, 0x36);
    temp_r1 = M2C_FIELD(arg1, s16 *, 0x34);
    func_0204da64(arg0, temp_r1, temp_r2, (s16) (temp_r1 + M2C_FIELD(arg1, s16 *, 0x60)),
                  (s32) (s16) (temp_r2 + M2C_FIELD(arg1, s16 *, 0x62)));
}
