/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208b434();                            /* extern */
M2C_UNK func_0208b4e8();              /* extern */
s32 func_0208b534();                        /* extern */
M2C_UNK func_02092e3c();                            /* extern */
M2C_UNK func_0209301c();                         /* extern */
M2C_UNK func_020930cc();                            /* extern */
M2C_UNK func_0209328c();                   /* extern */
extern M2C_UNK data_020daee0;
extern M2C_UNK data_020dafc0;
extern M2C_UNK func_0209321c;
extern M2C_UNK func_02093238;
extern M2C_UNK func_02093280;

void func_02093054(void) {
    if (M2C_FIELD(&data_020daee0, s32 *, 8) == 0) {
        M2C_FIELD(&data_020daee0, s32 *, 8) = 1;
        func_02092e3c();
        M2C_FIELD(&data_020daee0, s32 *, 0xC) = 0;
        func_0208b434();
        do {

        } while (func_0208b534(0xD, 1) == 0);
        func_0208b4e8(0xD, &func_0209321c);
        func_020930cc();
        func_0208b4e8(0xD, NULL);
        func_0208b4e8(0xD, &func_02093238);
        M2C_FIELD(&data_020daee0, s32 *, 0x18) = 0;
        func_0209328c(&data_020dafc0);
        func_0208b4e8(0x11, &func_02093280);
        func_0209301c(0);
    }
}
