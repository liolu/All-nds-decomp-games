/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff93d4();           /* extern */
M2C_UNK func_02006780();                 /* extern */
M2C_UNK func_020067cc(); /* extern */
M2C_UNK func_02006a70();         /* extern */
M2C_UNK func_02006ac4();         /* extern */
M2C_UNK func_02007140();                            /* extern */
s32 func_02009d0c();                       /* extern */
M2C_UNK func_0201f700();                   /* extern */
extern M2C_UNK data_0206fc4c;
extern M2C_UNK data_0206fc84;
extern M2C_UNK data_0207a9fc;

void func_020072e0(void *arg0, M2C_UNK arg1) {
    func_02007140();
    func_020067cc(arg0, arg1, 0, 0);
    func_02006780(arg0, func_02009d0c(&data_0206fc4c));
    func_02006ac4(arg0, arg1, M2C_FIELD(arg0, u8 *, 0x362));
    func_02006a70(arg0, arg1, M2C_FIELD(arg0, u8 *, 0x363));
    func_01ff93d4(arg0, &data_0206fc84);
    func_0201f700(&data_0207a9fc);
    M2C_FIELD(arg0, s32 *, 0x380) = 0xC;
}
