/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798();                            /* extern */
extern void *data_020d92ac;
extern void *data_020d92b0;

void func_020912b4(void) {
    if (M2C_FIELD(data_020d92b0, s32 *, 0) != 0) {
        func_02008798();
        M2C_FIELD(data_020d92b0, s32 *, 0) = 0;
    }
    if (M2C_FIELD(data_020d92b0, s32 *, 4) != 0) {
        func_02008798();
        M2C_FIELD(data_020d92b0, s32 *, 4) = 0;
    }
    if (M2C_FIELD(data_020d92b0, s32 *, 0x60) != 0) {
        func_02008798();
        M2C_FIELD(data_020d92b0, s32 *, 0x60) = 0;
    }
    if (M2C_FIELD(data_020d92b0, s32 *, 0x64) != 0) {
        func_02008798();
        M2C_FIELD(data_020d92b0, s32 *, 0x64) = 0;
    }
    if (M2C_FIELD(data_020d92ac, s32 *, 0) != 0) {
        func_02008798();
        M2C_FIELD(data_020d92ac, s32 *, 0) = 0;
    }
    if (M2C_FIELD(data_020d92ac, s32 *, 4) != 0) {
        func_02008798();
        M2C_FIELD(data_020d92ac, s32 *, 4) = 0;
    }
    if (M2C_FIELD(data_020d92ac, s32 *, 8) != 0) {
        func_02008798();
        M2C_FIELD(data_020d92ac, s32 *, 8) = 0;
    }
    if (M2C_FIELD(data_020d92ac, s32 *, 0x10) != 0) {
        func_02008798();
        M2C_FIELD(data_020d92ac, s32 *, 0x10) = 0;
    }
    if (data_020d92b0 != NULL) {
        func_02008798();
        data_020d92b0 = NULL;
    }
    if (data_020d92ac == NULL) {
        return;
    }
    func_02008798();
    data_020d92ac = NULL;
}
