/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206c344();                      /* extern */
M2C_UNK func_0206cf68();              /* extern */
s32 func_0206e7fc();                                /* extern */
M2C_UNK func_0206e810();                         /* extern */
extern M2C_UNK data_022b836c;

void func_0206d0b8(void *arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r7;

    temp_r4 = func_0206e7fc();
    temp_r7 = M2C_FIELD(&data_022b836c, void **, 4);
loop_1:
    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, void **, 8) = temp_r7;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
        func_0206cf68(temp_r7, arg0);
    } else if (temp_r0 == temp_r7) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    } else {
        M2C_FIELD(temp_r7, void **, 0x84) = arg0;
        func_0206c344(arg0);
        M2C_FIELD(temp_r7, void **, 0x84) = NULL;
        goto loop_1;
    }
    func_0206e810(temp_r4);
}
