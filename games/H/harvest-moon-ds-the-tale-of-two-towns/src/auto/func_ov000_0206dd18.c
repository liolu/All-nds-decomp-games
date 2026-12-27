/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d904();  /* extern */
s32 func_ov000_020715ec();                          /* extern */
s32 func_ov000_02086b28();          /* extern */
extern M2C_UNK data_ov000_0208b4f4;
extern M2C_UNK data_ov000_0208b544;
extern s32 data_ov000_0208ec34;
extern M2C_UNK func_0201df28;
extern M2C_UNK func_0201e2a8;

void func_ov000_0206dd18(void) {
    s32 temp_r0;

    data_ov000_0208ec34 = func_ov000_02086b28(0xC0, 4);
    func_ov000_0206d904(&data_ov000_0208b544, &func_0201e2a8);
    temp_r0 = func_ov000_020715ec();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov000_0206d904(M2C_FIELD(&data_ov000_0208b4f4, M2C_UNK **, 0), &func_0201df28);
            return;
        case 1:
            func_ov000_0206d904(M2C_FIELD(&data_ov000_0208b4f4, M2C_UNK **, 4), &func_0201df28);
            return;
    }
}
