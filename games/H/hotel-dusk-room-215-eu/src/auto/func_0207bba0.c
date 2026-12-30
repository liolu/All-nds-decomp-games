#include "m2c.h"

M2C_UNK func_0207a718();                      /* extern */
M2C_UNK func_0207a874();                      /* extern */
M2C_UNK func_0207ba28();                      /* extern */
M2C_UNK func_02080680(); /* extern */
M2C_UNK func_0208bbfc(); /* extern */
M2C_UNK func_0208bc80(); /* extern */
extern M2C_UNK data_02105024;

void func_0207bba0(void *arg0) {
    func_0208bc80(&data_02105024, 1, 0);
    func_0208bbfc(&data_02105024, 1, 0);
    func_0207a874(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x569) != 0) {
        func_02080680(arg0 + 0x430, 1, 0x8000, 0x8C, 0xE9, 0, 0, 0);
        func_02080680(arg0 + 0x2F8, 1, 0x8000, 0x5B, 0xE9, 0, 0, 0);
        func_02080680(arg0 + 0x228, 1, 0x80000000, 0x58, 0xE0, 1, 0, 0);
        func_02080680(arg0 + 0x290, 1, 0x80000000, 0x78, 0xE0, 1, 0, 0);
        M2C_FIELD(arg0, u8 *, 0x569) = 0U;
    }
    func_0207a718(arg0);
    func_0207ba28(arg0);
}
