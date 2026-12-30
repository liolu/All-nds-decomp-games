#include "m2c.h"

M2C_UNK func_02005fdc();          /* extern */
M2C_UNK func_020397f8();                         /* extern */
M2C_UNK func_0205b740(); /* extern */
M2C_UNK func_0205d61c();                      /* extern */
M2C_UNK func_0205d76c();                      /* extern */
M2C_UNK func_02089054();                      /* extern */
M2C_UNK func_0209264c();                      /* extern */
extern M2C_UNK data_02100e74;
extern M2C_UNK data_02101494;

void func_0204d8ec(void *arg0, s32 arg1) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x162);
    if (temp_r0 == 0) {
        func_0209264c(arg0 + 0x8A4);
        func_0205b740(&data_02101494, 0, 0);
        func_02089054(arg0 + 0x1BC);
        func_0205d76c(arg0 + 0x5A0);
    } else if (temp_r0 == 1) {
        func_020397f8(M2C_FIELD(arg0, s32 *, 0x448));
        M2C_FIELD(arg0, s32 *, 0x448) = 0;
    }
    func_02005fdc(&data_02100e74, 0);
    M2C_FIELD(arg0, s32 *, 0x44C) = arg1;
    func_0205d61c(arg0 + 0x5A0);
    M2C_FIELD(arg0, s16 *, 0x162) = 2;
}
