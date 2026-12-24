/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02203db0();                   /* extern */
M2C_UNK func_ov001_02204314();         /* extern */
M2C_UNK func_ov001_02204420();                   /* extern */
M2C_UNK func_ov001_0220446c();                   /* extern */
M2C_UNK func_ov001_02204738();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_0220e178();                      /* extern */
M2C_UNK func_ov001_0221063c();                      /* extern */
M2C_UNK func_ov001_02210684();                      /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
extern M2C_UNK data_ov001_0221d8e8;
extern M2C_UNK func_ov001_0220e1e8;

void func_ov001_0220e128(void) {
    M2C_FIELD(&data_ov001_0221d8e8, s16 *, 2) = 0;
    M2C_FIELD(&data_ov001_0221d8e8, s8 *, 0)  = 0;
    func_ov001_0220e178();
    func_ov001_02204314(0x33, -1, 0);
    func_ov001_02204738();
    func_ov001_02204420(2);
    func_ov001_0220446c(0x33);
    func_ov001_02203db0(0);
    func_ov001_0221063c();
    func_ov001_02210684();
    func_ov001_02211290(0xA);
    func_ov001_02206ee4(&func_ov001_0220e1e8);
}
