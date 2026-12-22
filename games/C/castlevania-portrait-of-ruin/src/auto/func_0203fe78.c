/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02007168();   /* extern */
M2C_UNK func_0200b8a8();                     /* extern */
M2C_UNK func_0200bcc4();                     /* extern */
M2C_UNK func_02012cbc();                      /* extern */
M2C_UNK func_0202c824();                            /* extern */
M2C_UNK func_02031e20();                            /* extern */
M2C_UNK func_0204d4e4();                     /* extern */
M2C_UNK func_02051b38();            /* extern */
M2C_UNK func_0205b140();                            /* extern */
M2C_UNK func_0205b67c();                            /* extern */
M2C_UNK func_0205b934();                      /* extern */
M2C_UNK func_ov000_021de0c0();                      /* extern */
M2C_UNK func_ov000_021de380();                      /* extern */
extern void *data_020ca580;

s32 func_0203fe78(void *arg0) {
    func_0205b67c();
    func_0200b8a8(0);
    func_0200bcc4(0);
    if (M2C_FIELD(arg0, u8 *, 0x6E) != 0) {
        func_0205b140();
    }
    if (M2C_FIELD(arg0, s8 *, 0x1E) != 0) {
        func_0202c824();
    }
    func_0205b934(arg0);
    func_02031e20();
    M2C_FIELD(data_020ca580, s8 *, 0x1D) = 1;
    func_02051b38(3, 0);
    func_02007168(-0x10, 0, 1);
    func_02012cbc(arg0);
    func_ov000_021de380();
    func_ov000_021de0c0();
    func_0204d4e4(1);
    return 1;
}
