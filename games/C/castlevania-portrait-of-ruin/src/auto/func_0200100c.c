/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02000f8c();                            /* extern */
M2C_UNK func_02000fc8();                            /* extern */
M2C_UNK func_02005ce0();                            /* extern */
M2C_UNK func_02005cf8();            /* extern */
M2C_UNK func_020062ac();                            /* extern */
M2C_UNK func_020077c4();                            /* extern */
s32 func_020078f0();                                /* extern */
M2C_UNK func_02011e94();                            /* extern */
M2C_UNK func_02011ecc();                            /* extern */
M2C_UNK func_02015560();                     /* extern */
M2C_UNK func_02016b68();                     /* extern */
M2C_UNK func_02016dbc();                            /* extern */
M2C_UNK func_02016dec();                            /* extern */
M2C_UNK func_020170d4();                            /* extern */
M2C_UNK func_0205c740();                         /* extern */
M2C_UNK func_02086f48();                            /* extern */
s32 func_02087d78();                                /* extern */
M2C_UNK func_0209c7d0();                            /* extern */
M2C_UNK func_0209d8cc();                            /* extern */
M2C_UNK func_0209ddc4();                         /* extern */
M2C_UNK func_0209e53c();       /* extern */
M2C_UNK func_020a10b0();                            /* extern */
M2C_UNK func_020a150c();          /* extern */
extern M2C_UNK data_020ca584;

void func_0200100c(void) {
    s32 var_r4;

    func_0209e53c(0, 0x05000000, 2);
    func_0209e53c(0, 0x05000400, 2);
    func_02005cf8(0, 0);
    func_02005cf8(1, 0);
    func_02005ce0();
    func_02015560(0);
    func_0209d8cc();
    func_0205c740(0x08F00004);
    do {

    } while (func_020078f0() == 0);
    func_020077c4();
    func_020062ac();
    func_0209c7d0();
    func_02011ecc();
    func_02011e94();
    var_r4 = 0;
    do {
        func_0209ddc4(var_r4);
        var_r4 += 1;
    } while (var_r4 <= 3);
    if (func_02087d78() != 0) {
        func_02016dbc();
        func_02016b68(1);
        func_02016dec();
    }
    func_020170d4();
    func_02086f48();
    func_02000fc8();
    func_02000f8c();
    func_020a150c(&data_020ca584, 3);
    func_020a10b0();
}
