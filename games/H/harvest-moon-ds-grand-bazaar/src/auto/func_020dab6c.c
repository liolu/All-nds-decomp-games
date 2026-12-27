#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020da900();                            /* extern */
M2C_UNK func_020da938();                            /* extern */
M2C_UNK func_020da93c();                            /* extern */
M2C_UNK func_020e6078();                            /* extern */
extern M2C_UNK data_0227e2ac;
extern M2C_UNK func_020da988;

void func_020dab6c(void) {
    func_020da900();
    func_020da938();
    func_020da93c();
    M2C_FIELD(&data_0227e2ac, u16 *, 2) = (u16) (M2C_FIELD(&data_0227e2ac, u16 *, 2) + 1);
    if ((u32) M2C_FIELD(&data_0227e2ac, u16 *, 2) < 0x438U) {
        return;
    }
    func_020e6078();
    func_020d6c58(&func_020da988);
}
