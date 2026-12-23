/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s8 func_01ffabc0();                                 /* extern */
extern M2C_UNK data_02123424;
extern M2C_UNK data_02123434;
extern M2C_UNK data_0212343c;
extern M2C_UNK data_02123448;

void func_02084878(s32 arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, s8 *, 0x14)  = func_01ffabc0();
    M2C_FIELD(arg2, s8 *, 0x15)  = 0;
    M2C_FIELD(arg2, s32 *, 0x18) = -1;
    switch (arg1) {                                 /* irregular */
        case 0:
            M2C_FIELD(arg2, s32 *, 4)      = 0;
            M2C_FIELD(arg2, s32 *, 0)      = 0x2A4D;
            M2C_FIELD(arg2, M2C_UNK **, 8) = &data_02123424;
            return;
        case 1:
            M2C_FIELD(arg2, s32 *, 4)      = 0;
            M2C_FIELD(arg2, s32 *, 0)      = 0x2A4E;
            M2C_FIELD(arg2, M2C_UNK **, 8) = &data_02123434;
            return;
        case 2:
            M2C_FIELD(arg2, s32 *, 4)      = 0;
            M2C_FIELD(arg2, s32 *, 0)      = 0x2A4F;
            M2C_FIELD(arg2, M2C_UNK **, 8) = &data_0212343c;
            return;
        default:
            M2C_FIELD(arg2, s32 *, 0)      = -1;
            M2C_FIELD(arg2, s32 *, 4)      = 0;
            M2C_FIELD(arg2, M2C_UNK **, 8) = &data_02123448;
            M2C_FIELD(arg2, s8 *, 0x14)    = 0;
            return;
    }
}
