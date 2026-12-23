/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02088efc();          /* extern */
M2C_UNK func_02088f58();                         /* extern */
s32 func_0208b864();                       /* extern */
extern void *data_020c752c;
extern M2C_UNK func_020898d0;

void func_0208904c(void) {
    if (M2C_FIELD(data_020c752c, u8 *, 0x226B) == 0) {
        M2C_FIELD(data_020c752c, u8 *, 0x226B) = 1U;
        if (func_0208b864(&func_020898d0) != 2) {
            func_02088f58(0xB);
            func_02088efc(7, 0, 0, 0x610);
        }
    }
}
