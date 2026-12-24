/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008b38();                            /* extern */
M2C_UNK func_02008bdc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_0203f370();                            /* extern */
M2C_UNK func_02047f34();                            /* extern */
M2C_UNK func_02049ebc();                            /* extern */
M2C_UNK func_0204b39c();                            /* extern */
M2C_UNK func_0204b568();                            /* extern */
extern M2C_UNK data_020d24ac;
extern u8 data_020d6184;
extern M2C_UNK func_0204b6e4;
extern M2C_UNK func_0204b6e8;

void func_0204b75c(void) {
    if (data_020d6184 != 0xFF) {
        return;
    }
    func_02008bdc(&data_020d24ac, 0, 0xF5, &func_0204b6e8, &func_0204b6e4, 0, 0);
    func_02008b38();
    func_0203f370();
    func_02047f34();
    func_0204b568();
    func_0204b39c();
    func_02049ebc();
}
