/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02204018();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02207100();                      /* extern */
M2C_UNK func_ov001_02214e9c();                   /* extern */
extern u8 data_ov001_0221d8a8;
extern M2C_UNK func_ov001_02209490;

void func_ov001_02209468(void) {
    if (data_ov001_0221d8a8 == 0) {
        func_ov001_02207100();
    }
    func_ov001_02204018();
    func_ov001_02214e9c(8);
    func_ov001_02206ee4(&func_ov001_02209490);
}
