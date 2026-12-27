/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_0207ef2c();                   /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */
M2C_UNK func_ov000_02081c38();                      /* extern */
s32 func_ov000_02081c7c();                          /* extern */
extern M2C_UNK data_ov000_0208eccc;
extern M2C_UNK func_ov000_0207acb4;

void func_ov000_0207ac74(void) {
    if (func_ov000_02081c7c() != 0) {
        return;
    }
    func_ov000_020806c0(6);
    func_ov000_02081c38();
    func_ov000_0207ef2c(M2C_FIELD(M2C_FIELD(&data_ov000_0208eccc, void **, 8), s32 *, 0xC));
    func_ov000_02071554(&func_ov000_0207acb4);
}
