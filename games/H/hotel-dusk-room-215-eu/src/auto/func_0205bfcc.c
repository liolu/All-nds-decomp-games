#include "m2c.h"

M2C_UNK func_020ddb68(); /* extern */
extern M2C_UNK data_020ed360;
extern M2C_UNK data_020ed438;
extern M2C_UNK data_020f6f58;
extern M2C_UNK data_020f6f70;
extern M2C_UNK func_0204cd78;
extern M2C_UNK func_020544b8;
extern M2C_UNK func_0205c078;
extern M2C_UNK func_0205c08c;

void *func_0205bfcc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ed360;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020ed438;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f6f58;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020f6f70;
    func_020ddb68(arg0 + 0x40, 3, 0xC, &func_0205c078, &func_020544b8);
    func_020ddb68(arg0 + 0x64, 3, 0xC, &func_0205c08c, &func_0204cd78);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    return arg0;
}
