/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_021849f0();                   /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
M2C_UNK func_ov006_021877a8();                      /* extern */
s32 func_ov006_021877ec();                          /* extern */
extern M2C_UNK data_ov006_02194fec;
extern M2C_UNK func_ov006_021808b0;

void func_ov006_02180870(void) {
    if (func_ov006_021877ec() != 0) {
        return;
    }
    func_ov006_021861c8(6);
    func_ov006_021877a8();
    func_ov006_021849f0(M2C_FIELD(M2C_FIELD(&data_ov006_02194fec, void **, 8), s32 *, 0xC));
    func_ov006_02176ea8(&func_ov006_021808b0);
}
