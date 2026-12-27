/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02142294();                      /* extern */
M2C_UNK func_02142afc();              /* extern */
s32 func_021435e4();                                /* extern */
M2C_UNK func_021435f8();                         /* extern */
extern M2C_UNK data_022c0540;

void func_02142c50(void *arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r7;

    temp_r4 = func_021435e4();
    temp_r7 = M2C_FIELD(&data_022c0540, void **, 8);
loop_1:
    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, void **, 4) = temp_r7;
        M2C_FIELD(arg0, s32 *, 8)   = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
        func_02142afc(temp_r7, arg0);
    } else if (temp_r0 == temp_r7) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
    } else {
        M2C_FIELD(temp_r7, void **, 0x78) = arg0;
        func_02142294(arg0);
        M2C_FIELD(temp_r7, void **, 0x78) = NULL;
        goto loop_1;
    }
    func_021435f8(temp_r4);
}
