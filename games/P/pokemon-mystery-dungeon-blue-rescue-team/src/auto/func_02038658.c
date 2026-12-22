/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02007b68();                            /* extern */
s16 func_02008538();                                /* extern */
M2C_UNK func_02015f40();    /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_0202c148();                      /* extern */
M2C_UNK func_0202d230();                      /* extern */
M2C_UNK func_02038074();                            /* extern */
M2C_UNK func_0203854c();                            /* extern */
M2C_UNK func_ov000_02138cc0();               /* extern */
extern void *data_020e0550;

void func_02038658(s32 arg0) {
    func_ov000_02138cc0(1);
    func_02017d34();
    func_02015f40(data_020e0550 + 0x8C, 0, 0);
    func_02007b68();
    M2C_FIELD(data_020e0550, s16 *, 0x76) = func_02008538();
    func_0202c148(data_020e0550 + 0x54);
    func_0203854c();
    func_02038074();
    if (arg0 == 0) {
        return;
    }
    func_0202d230(data_020e0550 + 0x54);
}
