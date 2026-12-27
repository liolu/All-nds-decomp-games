/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_0206d244();                          /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */
M2C_UNK func_ov000_02080728();                      /* extern */
extern u8 data_ov000_0208ed0c;
extern M2C_UNK func_ov000_0207e9e8;

void func_ov000_0207e9a0(void) {
    if (data_ov000_0208ed0c != 0) {
        return;
    }
    if (func_ov000_0206d244() != 0) {
        return;
    }
    data_ov000_0208ed0c = 2;
    func_ov000_02080728();
    func_ov000_020806c0(7);
    func_ov000_02071554(&func_ov000_0207e9e8);
}
