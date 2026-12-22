/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200e894();    /* extern */
M2C_UNK func_0200e8ec();                      /* extern */
M2C_UNK func_02012cbc();                      /* extern */
s32 func_020216b0(); /* extern */
M2C_UNK func_0204d6b0();                         /* extern */
M2C_UNK func_ov000_021dca34();           /* extern */
extern M2C_UNK data_020c57f0;
extern s32 data_0213d780;
extern M2C_UNK data_ov007_022c0450;
extern M2C_UNK func_ov000_021db0a4;

void func_0206c6ac(void *arg0) {
    func_ov000_021dca34(M2C_FIELD(arg0, u8 *, 0x132), 2);
    if (func_020216b0(arg0, data_0213d780, &data_020c57f0, &data_ov007_022c0450, 1) == 0) {
        if (arg0 == NULL) {
            return;
        }
        func_02012cbc(arg0);
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_ov000_021db0a4;
    func_0200e8ec(arg0);
    if (M2C_FIELD(arg0, u16 *, 0x13C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0x4480;
        func_0200e894(arg0, 1, 0);
    } else {
        M2C_FIELD(arg0, s32 *, 0x38) = 0x5200;
        func_0200e894(arg0, 0, 0);
    }
    func_0204d6b0(0x50F);
}
