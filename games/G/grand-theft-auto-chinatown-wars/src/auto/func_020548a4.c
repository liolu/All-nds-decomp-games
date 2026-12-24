/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200ec9c();                   /* extern */
M2C_UNK func_020545f8();                         /* extern */
M2C_UNK func_0205d7c8();                   /* extern */
M2C_UNK func_0206fe78();                         /* extern */
M2C_UNK func_0206fe88();                         /* extern */
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b7c;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_027e019c;

void func_020548a4(s32 arg0) {
    func_0200ec9c(&data_027e019c);
    if (M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) {
        func_0205d7c8(&data_021e1ae8);
    }
    func_020545f8(arg0);
    func_0206fe78(M2C_FIELD(&data_021e263c, s32 *, 0x18));
    func_0206fe88(M2C_FIELD(&data_021e263c, s32 *, 0x18));
}
