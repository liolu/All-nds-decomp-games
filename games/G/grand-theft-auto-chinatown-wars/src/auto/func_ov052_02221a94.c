/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov052_02221a94(s32 arg0) {
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_02016c80(arg0 + 0x38);
}
