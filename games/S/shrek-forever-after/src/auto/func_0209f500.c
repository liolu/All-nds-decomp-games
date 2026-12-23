/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204a510();                            /* extern */
M2C_UNK func_020eb53c(); /* extern */
M2C_UNK func_020eb768();                   /* extern */
M2C_UNK func_020ebad8();   /* extern */
M2C_UNK func_020ebc10();                   /* extern */
extern M2C_UNK data_02146e58;
extern M2C_UNK data_02146e70;
extern M2C_UNK data_02146e90;
extern M2C_UNK data_02146eb8;
extern M2C_UNK data_02fe0d28;
extern M2C_UNK func_0209f68c;

s32 func_0209f500(s32 arg0) {
    func_0204a510();
    func_020ebc10(&data_02146e58);
    func_020ebad8(&data_02146e70, &data_02146e90, 0xA);
    func_020eb53c(&data_02146eb8, &func_0209f68c, 0, &data_02fe0d28, 0x600, 0xA);
    func_020eb768(&data_02146eb8);
    return arg0;
}
