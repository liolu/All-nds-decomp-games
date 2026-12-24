#include "m2c.h"

extern M2C_UNK func_0201fd70;
extern M2C_UNK func_0201fd90;
extern M2C_UNK func_0201fdb0;
extern M2C_UNK func_0201fdc8;

void func_0201fde0(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            M2C_FIELD(arg0, M2C_UNK **, 0x2C) = NULL;
            M2C_FIELD(arg0, M2C_UNK **, 0x30) = NULL;
            M2C_FIELD(arg0, s32 *, 0x38)      = 0;
            break;
        case 1:
            M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &func_0201fd70;
            M2C_FIELD(arg0, M2C_UNK **, 0x30) = &func_0201fdb0;
            M2C_FIELD(arg0, s32 *, 0x38)      = 0;
            break;
        case 2:
            M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &func_0201fd90;
            M2C_FIELD(arg0, M2C_UNK **, 0x30) = &func_0201fdc8;
            M2C_FIELD(arg0, s32 *, 0x38)      = 0;
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
}
