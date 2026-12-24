#include "m2c.h"

M2C_UNK func_02089d68(); /* extern */
M2C_UNK func_02089df0();  /* extern */
M2C_UNK func_0208a46c();      /* extern */
extern M2C_UNK data_02101b44;

s32 func_020a4e28(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 4);
    if (M2C_FIELD(arg0, u8 *, 0x2A) & 2) {
        func_0208a46c(&data_02101b44, temp_r1, 0);
    } else {
        func_0208a46c(&data_02101b44, temp_r1, 1);
    }
    if (M2C_FIELD(arg0, u8 *, 0x2A) & 1) {
        func_02089df0(&data_02101b44, M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, s16 *, 6), arg0 + 0xA);
    } else {
        func_02089d68(&data_02101b44, M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, s16 *, 6), M2C_FIELD(arg0, s16 *, 8),
                      arg0 + 0xA);
    }
    return 0;
}
