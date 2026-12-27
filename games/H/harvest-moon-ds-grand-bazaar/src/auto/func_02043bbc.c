#include "m2c.h"

M2C_UNK func_02020480();                     /* extern */
s8 func_020378f8();           /* extern */
M2C_UNK func_02037c9c();                      /* extern */
extern void *data_0215de24;
extern u8 data_02165068;
extern s32 data_0225cd64;

void func_02043bbc(void) {
    s8 temp_r0;

    temp_r0 = func_020378f8(data_0225cd64, M2C_FIELD(data_0215de24, s32 *, 0), M2C_FIELD(data_0215de24, s32 *, 4) + 0x800,
                            M2C_FIELD(data_0215de24, u8 *, 0x30), 3);
    func_02037c9c(data_02165068, temp_r0);
    M2C_FIELD(data_0215de24, s8 *, 0x63) = temp_r0;
    func_02020480(0x7E);
}
