/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

M2C_UNK func_02083d90();                      /* extern */
M2C_UNK func_02085078();                      /* extern */
M2C_UNK func_0208926c();                   /* extern */
M2C_UNK func_020892c0();                   /* extern */
extern s32 data_020d133c;
extern M2C_UNK data_020d1814;

void func_020850cc(void *arg0) {
    func_0208926c(&data_020d1814);
    if (data_020d133c != 0) {
        func_0208926c(data_020d133c + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_02083d90(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x16C)(arg0);
    }
    func_02085078(arg0);
    func_020892c0(&data_020d1814);
    if (data_020d133c != 0) {
        func_020892c0(data_020d133c + 0x4C8);
    }
}
