#include "m2c.h"

M2C_UNK func_020be088(); /* extern */
M2C_UNK func_020be148(); /* extern */
M2C_UNK func_020be208(); /* extern */
M2C_UNK func_020be2c8(); /* extern */
extern M2C_UNK data_02266640;
extern M2C_UNK data_02266660;
extern M2C_UNK data_02267660;
extern M2C_UNK data_02268660;
extern M2C_UNK data_02269660;

void func_0205a9fc(void) {
    if (M2C_FIELD(&data_02266640, s32 *, 0) != 0) {
        func_020be088(&data_02266660, 0, 0x800);
        func_020be148(&data_02267660, 0, 0x800);
        func_020be208(&data_02268660, 0, 0x800);
        func_020be2c8(&data_02269660, 0, 0x800);
        return;
    }
    if (M2C_FIELD(&data_02266640, s32 *, 4) != 0) {
        func_020be088(&data_02266660, 0, 0x800);
    }
    if (M2C_FIELD(&data_02266640, s32 *, 8) != 0) {
        func_020be148(&data_02267660, 0, 0x800);
    }
    if (M2C_FIELD(&data_02266640, s32 *, 0xC) != 0) {
        func_020be208(&data_02268660, 0, 0x800);
    }
    if (M2C_FIELD(&data_02266640, s32 *, 0x10) != 0) {
        func_020be2c8(&data_02269660, 0, 0x800);
    }
    M2C_FIELD(&data_02266640, s32 *, 4)    = 0;
    M2C_FIELD(&data_02266640, s32 *, 8)    = 0;
    M2C_FIELD(&data_02266640, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_02266640, s32 *, 0x10) = 0;
}
