/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d868();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_02071564();      /* extern */
s32 func_ov000_020718cc();                          /* extern */
M2C_UNK func_ov000_020863bc();               /* extern */
M2C_UNK func_ov000_020867a4();      /* extern */
extern M2C_UNK data_ov000_0208eca4;
extern M2C_UNK func_ov000_02073150;
extern M2C_UNK func_ov000_02073870;
extern M2C_UNK func_ov000_020744a0;

void func_ov000_02074b1c(void) {
    if (((M2C_FIELD(&data_ov000_0208eca4, u8 *, 0) != 0) || (M2C_FIELD(&data_ov000_0208eca4, u8 *, 1) == 0)) &&
        (func_ov000_020718cc() == 0)) {
        return;
    }
    func_ov000_020863bc(0);
    func_ov000_020867a4(0, 0x15);
    if (M2C_FIELD(&data_ov000_0208eca4, u8 *, 1) == 0) {
        func_ov000_0206d868();
        func_ov000_020867a4(1, 1);
    }
    func_ov000_02071564(0, 1);
    if (M2C_FIELD(&data_ov000_0208eca4, u8 *, 0) != 0) {
        func_ov000_02071554(&func_ov000_020744a0);
        return;
    }
    if (M2C_FIELD(&data_ov000_0208eca4, u8 *, 1) == 0) {
        func_ov000_020867a4(1, 1);
        func_ov000_02071554(&func_ov000_02073150);
        return;
    }
    func_ov000_02071554(&func_ov000_02073870);
}
