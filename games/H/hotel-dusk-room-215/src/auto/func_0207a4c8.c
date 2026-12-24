#include "m2c.h"

M2C_UNK func_02079040();                      /* extern */
M2C_UNK func_0207919c();                      /* extern */
M2C_UNK func_0207a350();                      /* extern */
M2C_UNK func_0207ee6c(); /* extern */
M2C_UNK func_0208a3e8(); /* extern */
M2C_UNK func_0208a46c(); /* extern */
extern M2C_UNK data_02101b44;

void func_0207a4c8(void *arg0) {
    func_0208a46c(&data_02101b44, 1, 0);
    func_0208a3e8(&data_02101b44, 1, 0);
    func_0207919c(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x569) != 0) {
        func_0207ee6c(arg0 + 0x430, 1, 0x8000, 0x8C, 0xE9, 0, 0, 0);
        func_0207ee6c(arg0 + 0x2F8, 1, 0x8000, 0x5B, 0xE9, 0, 0, 0);
        func_0207ee6c(arg0 + 0x228, 1, 0x80000000, 0x58, 0xE0, 1, 0, 0);
        func_0207ee6c(arg0 + 0x290, 1, 0x80000000, 0x78, 0xE0, 1, 0, 0);
        M2C_FIELD(arg0, u8 *, 0x569) = 0U;
    }
    func_02079040(arg0);
    func_0207a350(arg0);
}
