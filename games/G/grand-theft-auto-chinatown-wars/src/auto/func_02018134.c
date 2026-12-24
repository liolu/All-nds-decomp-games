/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02017100();                    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020bfb08();         /* extern */
M2C_UNK func_020bfe4c();              /* extern */
extern M2C_UNK data_021ebfe9;
extern s32 data_021ec014;

void func_02018134(void *arg0) {
    func_020af454();
    data_021ec014 = 0x3C;
    func_020bfb08(&data_021ebfe9, M2C_FIELD(arg0, s32 *, 0x3C), 0);
    func_020bfe4c(&data_021ebfe9, 0);
    func_02017100(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x3C));
}
