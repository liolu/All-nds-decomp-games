#include "m2c.h"

extern M2C_UNK data_02034d90;

void func_0201e520(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(&data_02034d90, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
            return;
        case 1:
            M2C_FIELD(&data_02034d90, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
            return;
        case 2:
            M2C_FIELD(&data_02034d90, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
            M2C_FIELD(&data_02034d90, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
            return;
    }
}
