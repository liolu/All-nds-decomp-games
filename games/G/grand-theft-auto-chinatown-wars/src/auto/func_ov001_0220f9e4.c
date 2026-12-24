/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02204314();         /* extern */
M2C_UNK func_ov001_02204420();                   /* extern */
M2C_UNK func_ov001_0220446c();                   /* extern */
M2C_UNK func_ov001_022046f8();                   /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_0220fa20();                      /* extern */
extern s8 data_ov001_0221d908;
extern M2C_UNK func_ov001_0220fa90;

void func_ov001_0220f9e4(void) {
    data_ov001_0221d908 = 0;
    func_ov001_0220fa20();
    func_ov001_022046f8(8);
    func_ov001_02204314(0x38, -1, 0);
    func_ov001_02204420(1);
    func_ov001_0220446c(0x27);
    func_ov001_02206ee4(&func_ov001_0220fa90);
}
