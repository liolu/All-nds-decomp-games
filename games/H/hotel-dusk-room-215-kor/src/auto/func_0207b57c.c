#include "m2c.h"

M2C_UNK func_0207a0f0();                      /* extern */
M2C_UNK func_0207a24c();                      /* extern */
M2C_UNK func_0207b404();                      /* extern */
M2C_UNK func_0207fb8c(); /* extern */
M2C_UNK func_0208b3d4(); /* extern */
M2C_UNK func_0208b458(); /* extern */
extern M2C_UNK data_02101f88;

void func_0207b57c(void *arg0) {
    func_0208b458(&data_02101f88, 1, 0);
    func_0208b3d4(&data_02101f88, 1, 0);
    func_0207a24c(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x569) != 0) {
        func_0207fb8c(arg0 + 0x430, 1, 0x8000, 0x8C, 0xE9, 0, 0, 0);
        func_0207fb8c(arg0 + 0x2F8, 1, 0x8000, 0x5B, 0xE9, 0, 0, 0);
        func_0207fb8c(arg0 + 0x228, 1, 0x80000000, 0x58, 0xE0, 1, 0, 0);
        func_0207fb8c(arg0 + 0x290, 1, 0x80000000, 0x78, 0xE0, 1, 0, 0);
        M2C_FIELD(arg0, u8 *, 0x569) = 0U;
    }
    func_0207a0f0(arg0);
    func_0207b404(arg0);
}
