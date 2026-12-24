/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011128();         /* extern */
M2C_UNK func_0206e6b0();                 /* extern */
M2C_UNK func_0206fdc0();                 /* extern */
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e263c;

void func_0206fae8(void) {
    func_02011128(&data_021818e4, 0x18C, 0x7F);
    if (M2C_FIELD(M2C_FIELD(&data_021e263c, void **, 0x18), u8 *, 0x165) != 0) {
        func_0206e6b0(M2C_FIELD(&data_021e263c, void **, 0x18), 1);
        return;
    }
    func_0206fdc0(M2C_FIELD(&data_021e263c, void **, 0x18), 5);
}
