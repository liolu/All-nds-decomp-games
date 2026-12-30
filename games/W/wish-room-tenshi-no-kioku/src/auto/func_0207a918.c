#include "m2c.h"

M2C_UNK func_02079490();                      /* extern */
M2C_UNK func_020795ec();                      /* extern */
M2C_UNK func_0207a7a0();                      /* extern */
M2C_UNK func_0207f2bc(); /* extern */
M2C_UNK func_0208aaf0(); /* extern */
M2C_UNK func_0208ab74(); /* extern */
extern M2C_UNK data_02102044;

void func_0207a918(void *arg0) {
    func_0208ab74(&data_02102044, 1, 0);
    func_0208aaf0(&data_02102044, 1, 0);
    func_020795ec(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x569) != 0) {
        func_0207f2bc(arg0 + 0x430, 1, 0x8000, 0x8C, 0xE9, 0, 0, 0);
        func_0207f2bc(arg0 + 0x2F8, 1, 0x8000, 0x5B, 0xE9, 0, 0, 0);
        func_0207f2bc(arg0 + 0x228, 1, 0x80000000, 0x58, 0xE0, 1, 0, 0);
        func_0207f2bc(arg0 + 0x290, 1, 0x80000000, 0x78, 0xE0, 1, 0, 0);
        M2C_FIELD(arg0, u8 *, 0x569) = 0U;
    }
    func_02079490(arg0);
    func_0207a7a0(arg0);
}
