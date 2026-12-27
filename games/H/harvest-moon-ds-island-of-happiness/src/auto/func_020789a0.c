#include "m2c.h"

M2C_UNK func_02088f08();                         /* extern */
extern void *data_02115210;

void func_020789a0(void *arg0) {
    func_02088f08(M2C_FIELD(arg0, s32 *, 0x63C));
    M2C_FIELD(data_02115210, s8 *, 0xC7B8) = 0;
}
