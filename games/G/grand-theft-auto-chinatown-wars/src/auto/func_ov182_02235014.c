/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200873c();         /* extern */
M2C_UNK func_02054648();                      /* extern */
M2C_UNK func_ov182_02235444();                /* extern */
M2C_UNK func_ov182_022354c4();                      /* extern */
extern M2C_UNK data_02178a30;

void func_ov182_02235014(void *arg0) {
    func_ov182_022354c4();
    func_02054648(arg0);
    func_0200873c(&data_02178a30, 1, 3);
    if (M2C_FIELD(arg0, u8 *, 0xC0) != 0) {
        M2C_FIELD(arg0, s32 *, 0xBC) = (s32) (M2C_FIELD(arg0, s32 *, 0xBC) - 1);
        if (M2C_FIELD(arg0, s32 *, 0xBC) == 0) {
            func_ov182_02235444(arg0);
        }
    }
}
