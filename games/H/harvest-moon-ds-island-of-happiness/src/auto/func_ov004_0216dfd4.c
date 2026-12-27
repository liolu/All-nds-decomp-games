#include "m2c.h"

M2C_UNK func_0200b720();                            /* extern */
M2C_UNK func_020169b4();                            /* extern */
M2C_UNK func_02016ba8();                            /* extern */
M2C_UNK func_02017cc0();                            /* extern */
M2C_UNK func_02017cd4();                            /* extern */
M2C_UNK func_02017ce8();                            /* extern */
M2C_UNK func_02017d0c();                            /* extern */
M2C_UNK func_02017d30();                            /* extern */
M2C_UNK func_02017d44();                            /* extern */
M2C_UNK func_02017d58();                            /* extern */
M2C_UNK func_0201c0c8();                            /* extern */
M2C_UNK func_0203bb64();                            /* extern */
M2C_UNK func_0203bb68();                            /* extern */
M2C_UNK func_0203bb6c();                            /* extern */
M2C_UNK func_0203bc0c();                            /* extern */

void func_ov004_0216dfd4(void *arg0) {
    func_02016ba8();
    func_02017cc0();
    func_02017cd4();
    func_02017ce8();
    func_02017d0c();
    func_02017d30();
    func_02017d44();
    func_02017d58();
    func_020169b4();
    func_0200b720();
    func_0203bb64();
    func_0203bb6c();
    func_0203bb68();
    func_0203bc0c();
    *(u16 *) 0x04000304 &= ~0x8000;
    M2C_FIELD(arg0, s8 *, 0x11) = 0x1F;
    M2C_FIELD(arg0, s8 *, 0x12) = 0x1F;
    M2C_FIELD(arg0, s8 *, 0x13) = 0x1F;
    func_0201c0c8();
}
