/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02204018();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02211654();                      /* extern */
M2C_UNK func_ov001_02214e9c();                   /* extern */
extern M2C_UNK data_ov001_0221d8ec;
extern M2C_UNK func_ov001_0220e850;

void func_ov001_0220e824(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov001_0221d8ec, void **, 4), u8 *, 0x1D) == 2) {
        func_ov001_02211654();
    }
    func_ov001_02204018();
    func_ov001_02214e9c(8);
    func_ov001_02206ee4(&func_ov001_0220e850);
}
