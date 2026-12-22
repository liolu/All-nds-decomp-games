/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02012690();                      /* extern */
s32 func_02088404();                   /* extern */
extern M2C_UNK data_021411ec;

void func_020217e4(void *arg0) {
    if (func_02088404(&data_021411ec, M2C_FIELD(arg0, u8 *, 4)) >= (s32) M2C_FIELD(arg0, u8 *, 5)) {
        func_02012690(M2C_FIELD(arg0, u8 *, 6), M2C_FIELD(arg0, u8 *, 7));
        return;
    }
    func_02012690(M2C_FIELD(arg0, u8 *, 8), M2C_FIELD(arg0, u8 *, 9));
}
