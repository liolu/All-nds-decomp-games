/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02203db0();                   /* extern */
M2C_UNK func_ov001_02204314();         /* extern */
M2C_UNK func_ov001_02204420();                   /* extern */
M2C_UNK func_ov001_0220446c();                   /* extern */
M2C_UNK func_ov001_02204738();                      /* extern */
M2C_UNK func_ov001_02206a38();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02209628();                      /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
extern M2C_UNK data_ov001_0221d8ac;
extern M2C_UNK func_ov001_02209698;

void func_ov001_022095e0(void) {
    M2C_FIELD(&data_ov001_0221d8ac, s16 *, 2) = 0;
    func_ov001_02209628();
    func_ov001_02204738();
    func_ov001_02204314(0x36, -1, 0);
    func_ov001_02204420(2);
    func_ov001_0220446c(0x22);
    func_ov001_02203db0(0);
    func_ov001_02206a38();
    func_ov001_02211290(0xB);
    func_ov001_02206ee4(&func_ov001_02209698);
}
