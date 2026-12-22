/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200e894();    /* extern */
M2C_UNK func_0200e8ec();                      /* extern */
M2C_UNK func_02012cbc();                      /* extern */
s8 func_0202131c();                                 /* extern */
s32 func_020216b0(); /* extern */
M2C_UNK func_0204d6b0();                         /* extern */
M2C_UNK func_ov000_021dca34();           /* extern */
extern M2C_UNK data_020c5708;
extern s32 data_0213d788;
extern M2C_UNK data_ov007_022c0348;
extern M2C_UNK func_020683a4;

void func_020682e0(void *arg0) {
    func_ov000_021dca34(M2C_FIELD(arg0, u8 *, 0x132), 2);
    if (func_020216b0(arg0, data_0213d788, &data_020c5708, &data_ov007_022c0348, 1) == 0) {
        if (arg0 == NULL) {
            return;
        }
        func_02012cbc(arg0);
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_020683a4;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0x5200;
    M2C_FIELD(arg0, s8 *, 0x21)    = 0x1D;
    M2C_FIELD(arg0, s8 *, 0x20)    = func_0202131c();
    M2C_FIELD(arg0, u8 *, 0xC)     = (u8) (M2C_FIELD(arg0, u8 *, 0xC) | 1);
    func_0200e8ec(arg0);
    func_0200e894(arg0, 0, 0);
    func_0204d6b0(0x536);
}
