#include "m2c.h"

u16 func_0208aa88(); /* extern */
M2C_UNK func_0208abf0();      /* extern */
M2C_UNK func_0208ad44();          /* extern */
extern M2C_UNK data_020f8b60;
extern M2C_UNK data_02101f88;

void func_0207b404(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0x5B4);
    if (temp_r1 != 0xFFFF) {
        func_0208abf0(&data_02101f88, 1, (u8) temp_r1);
    }
    func_0208ad44(&data_02101f88, 1);
    if (M2C_FIELD(arg0, u8 *, 0x569) != 0) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x5B4) = func_0208aa88(&data_02101f88, 1, 0x66, 0xEB, &data_020f8b60,
                                                  M2C_FIELD(arg0, s16 *, 0x18) + 1, M2C_FIELD(arg0, s16 *, 0x608) + 3);
}
