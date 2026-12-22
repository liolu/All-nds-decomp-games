/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200ccbc(); /* extern */
M2C_UNK func_02047184();                      /* extern */
M2C_UNK func_02048f68();                      /* extern */
M2C_UNK func_020498fc();                      /* extern */
M2C_UNK func_02049bd0();                      /* extern */
M2C_UNK func_0204b770();                      /* extern */
M2C_UNK func_0204bf2c();                      /* extern */
M2C_UNK func_0204c1a4();                      /* extern */
M2C_UNK func_0204c6d0();                      /* extern */
M2C_UNK func_0204fa68();                      /* extern */
M2C_UNK func_02053130();                      /* extern */
M2C_UNK func_02056cd8();                      /* extern */
M2C_UNK func_02059d80();                      /* extern */
M2C_UNK func_0205fb00();                      /* extern */
M2C_UNK func_0206579c();                      /* extern */
M2C_UNK func_02066bbc();                      /* extern */
extern M2C_UNK data_021156c0;

s32 func_0204d508(void *arg0) {
    u8 temp_r0;

    func_0200ccbc(&data_021156c0, 8, 0, 0);
    func_0200ccbc(&data_021156c0, 0x10, 0, 0);
    if (M2C_FIELD(arg0, u8 *, 0x33C) != 0) {
        return 0;
    }
    func_0204c6d0(arg0);
    func_0204c1a4(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x346) == 0) {
        func_02049bd0(arg0);
        func_0204bf2c(arg0);
        func_020498fc(arg0);
        func_02048f68(arg0);
        func_02047184(arg0 + 0x684);
        func_02047184(arg0 + 0x689);
        func_02047184(arg0 + 0x68E);
        func_02047184(arg0 + 0x693);
        func_02047184(arg0 + 0x5F8);
        func_0204b770(arg0);
        func_0205fb00(arg0 + 0x6A4);
        func_0206579c(arg0 + 0x7B4);
    }
    func_02066bbc(arg0 + 0x20A8);
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x344);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_0204fa68(arg0);
            break;
        case 1:
            func_02053130(arg0);
            break;
        case 2:
            func_02056cd8(arg0);
            break;
        case 3:
            func_02059d80(arg0);
            break;
    }
    return 0;
}
