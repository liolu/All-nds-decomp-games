/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02203db0();                   /* extern */
M2C_UNK func_ov001_02204314();         /* extern */
M2C_UNK func_ov001_02204420();                   /* extern */
M2C_UNK func_ov001_0220446c();                   /* extern */
M2C_UNK func_ov001_02204738();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_0220de5c();                      /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
extern s8 data_ov001_0221d8e4;
extern M2C_UNK func_ov001_0220decc;

void func_ov001_0220de18(void) {
    data_ov001_0221d8e4 = 0;
    func_ov001_0220de5c();
    func_ov001_02204738();
    func_ov001_02204314(0x37, -1, 0);
    func_ov001_02204420(2);
    func_ov001_0220446c(0x24);
    func_ov001_02203db0(0);
    func_ov001_02211290(0xB);
    func_ov001_02206ee4(&func_ov001_0220decc);
}
