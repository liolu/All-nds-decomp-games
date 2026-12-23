/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200da20();                    /* extern */
M2C_UNK func_0208498c();              /* extern */
extern M2C_UNK data_020bb4e4;
extern M2C_UNK data_020bb4e8;
extern M2C_UNK data_020bb4ec;
extern M2C_UNK data_020bb4f8;
extern M2C_UNK data_020bb500;

s32 func_0200dba0(void) {
    func_0208498c(&data_020bb4f8, 4);
    func_0208498c(&data_020bb4e8, 4);
    func_0208498c(&data_020bb4ec, 4);
    func_0208498c(&data_020bb500, 0xC);
    func_0200da20(M2C_FIELD(&data_020bb4e4, s32 *, 4), M2C_FIELD(&data_020bb4e4, s32 *, 0x14));
    return 1;
}
