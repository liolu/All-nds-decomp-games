#include "m2c.h"

u16 func_02089d68(); /* extern */
M2C_UNK func_02089ed4();      /* extern */
M2C_UNK func_0208a028();          /* extern */
extern M2C_UNK data_020f8bdc;
extern M2C_UNK data_02101b44;

void func_0207a350(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0x5B4);
    if (temp_r1 != 0xFFFF) {
        func_02089ed4(&data_02101b44, 1, (u8) temp_r1);
    }
    func_0208a028(&data_02101b44, 1);
    if (M2C_FIELD(arg0, u8 *, 0x569) != 0) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x5B4) = func_02089d68(&data_02101b44, 1, 0x66, 0xEB, &data_020f8bdc,
                                                  M2C_FIELD(arg0, s16 *, 0x18) + 1, M2C_FIELD(arg0, s16 *, 0x608) + 3);
}
