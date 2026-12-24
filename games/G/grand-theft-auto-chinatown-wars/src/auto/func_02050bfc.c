/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02050c3c();                    /* extern */
M2C_UNK func_0206dd20();                    /* extern */
M2C_UNK func_0206e820();                            /* extern */
M2C_UNK func_0206fe78();                         /* extern */
M2C_UNK func_02136d48();               /* extern */
extern M2C_UNK data_021e263c;

void func_02050bfc(s32 arg0) {
    if (M2C_FIELD(&data_021e263c, s32 *, 0x18) != 0) {
        func_0206e820();
        func_0206dd20(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0);
        func_0206fe78(M2C_FIELD(&data_021e263c, s32 *, 0x18));
    }
    func_02050c3c(arg0, 2);
    func_02136d48(0, 0x06830000, 0x10000);
}
