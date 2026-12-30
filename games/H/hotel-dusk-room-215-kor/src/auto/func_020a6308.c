#include "m2c.h"

M2C_UNK func_0208aa88(); /* extern */
M2C_UNK func_0208ab10();  /* extern */
M2C_UNK func_0208b458();      /* extern */
M2C_UNK func_0208c234(); /* extern */
M2C_UNK func_0208c2bc(); /* extern */
extern M2C_UNK data_02101f88;

s32 func_020a6308(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 4);
    if (M2C_FIELD(arg0, u8 *, 0x2A) & 2) {
        func_0208b458(&data_02101f88, temp_r1, 0);
    } else {
        func_0208b458(&data_02101f88, temp_r1, 1);
    }
    if (M2C_FIELD(arg0, u8 *, 0x2A) & 4) {
        if (M2C_FIELD(arg0, u8 *, 0x2A) & 1) {
            func_0208c2bc(&data_02101f88, M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, s16 *, 6), arg0 + 0xA);
        } else {
            func_0208c234(&data_02101f88, M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, s16 *, 6), M2C_FIELD(arg0, s16 *, 8),
                          arg0 + 0xA);
        }
    } else if (M2C_FIELD(arg0, u8 *, 0x2A) & 1) {
        func_0208ab10(&data_02101f88, M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, s16 *, 6), arg0 + 0xA);
    } else {
        func_0208aa88(&data_02101f88, M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, s16 *, 6), M2C_FIELD(arg0, s16 *, 8),
                      arg0 + 0xA);
    }
    return 0;
}
