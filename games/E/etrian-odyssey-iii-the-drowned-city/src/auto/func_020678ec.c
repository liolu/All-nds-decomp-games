/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                      /* extern */
void *func_0206769c();                              /* extern */
M2C_UNK func_02067828();                            /* extern */
void *func_020689cc();                        /* extern */
M2C_UNK func_02069430();                         /* extern */
extern s32 data_021187a4;

void func_020678ec(void) {
    void *temp_r5;

    temp_r5 = func_0206769c();
    func_02067828();
    M2C_FIELD(temp_r5, s32 *, 0x54) = 0;
    func_02069430(M2C_FIELD(temp_r5, s32 *, 0x2C));
    func_02069430(M2C_FIELD(func_020689cc(temp_r5), s32 *, 0xC));
    func_0202b6e4(temp_r5);
    data_021187a4 = 0;
}
