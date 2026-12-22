/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_0202ab50();                         /* extern */
extern M2C_UNK func_020ba264;
extern M2C_UNK func_020ba298;
extern M2C_UNK func_020ba2cc;
extern M2C_UNK func_020ba2f8;
extern M2C_UNK func_020ba324;
extern M2C_UNK func_020ba3a8;

void func_020ba42c(void *arg0, s32 arg1) {
    func_0202ab50(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0x100000;
    M2C_FIELD(arg0, s32 *, 0x10) = 0xC0000;
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    switch (arg1) {                                 /* irregular */
        case 2:
            M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &func_020ba298;
            M2C_FIELD(arg0, M2C_UNK **, 0x30) = &func_020ba2f8;
            M2C_FIELD(arg0, M2C_UNK **, 0x44) = &func_020ba3a8;
            return;
        case 0:
            M2C_FIELD(arg0, M2C_UNK **, 0x2C) = NULL;
            M2C_FIELD(arg0, M2C_UNK **, 0x30) = NULL;
            return;
        case 1:
            M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &func_020ba264;
            M2C_FIELD(arg0, M2C_UNK **, 0x30) = &func_020ba2cc;
            M2C_FIELD(arg0, M2C_UNK **, 0x44) = &func_020ba324;
            return;
    }
}
