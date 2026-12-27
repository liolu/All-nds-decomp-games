/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

M2C_UNK func_ov000_0206d01c();                      /* extern */
M2C_UNK func_ov000_0206df24();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_02071564();      /* extern */
s32 func_ov000_020718cc();                          /* extern */
s32 func_ov000_02085c94();                   /* extern */
M2C_UNK func_ov000_020863bc();               /* extern */
M2C_UNK func_ov000_020867a4();      /* extern */
extern u8 data_ov000_0208ec94;
extern M2C_UNK func_ov000_02073ae0;
extern M2C_UNK func_ov000_020742a0;
extern M2C_UNK func_ov000_020744a0;

void func_ov000_020739d4(void) {
    if (func_ov000_02085c94(0) != 0) {
        return;
    }
    if (func_ov000_020718cc() == 0) {
        return;
    }
    func_ov000_0206df24();
    func_ov000_0206d01c();
    func_ov000_020863bc(0);
    func_ov000_020867a4(0, 0x15);
    func_ov000_02071564(0, 1);
    if (data_ov000_0208ec94 == 0) {
        func_ov000_02071554(&func_ov000_020744a0);
        return;
    }
    if (data_ov000_0208ec94 == 2) {
        func_ov000_02071554(&func_ov000_020742a0);
        return;
    }
    func_ov000_02071554(&func_ov000_02073ae0);
}
