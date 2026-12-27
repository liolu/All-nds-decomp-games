/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d2b4();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */
M2C_UNK func_ov000_020814dc();             /* extern */
s32 func_ov000_02081c90();                          /* extern */
extern u8 data_ov000_0208ed0c;
extern M2C_UNK func_ov000_0207e950;
extern M2C_UNK func_ov000_0207e9e8;
extern M2C_UNK func_ov000_0207eb70;

void func_ov000_0207ed18(void) {
    if (func_ov000_02081c90() != 0) {
        return;
    }
    if (data_ov000_0208ed0c == 1) {
        func_ov000_02071554(&func_ov000_0207e9e8);
        return;
    }
    func_ov000_020806c0(0xB);
    func_ov000_0206d2b4();
    data_ov000_0208ed0c = 0;
    func_ov000_020814dc(&func_ov000_0207eb70);
    func_ov000_02071554(&func_ov000_0207e950);
}
