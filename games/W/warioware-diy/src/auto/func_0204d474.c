/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200138c();                         /* extern */
M2C_UNK func_02008c18();                      /* extern */
M2C_UNK func_0200feb4();                      /* extern */
M2C_UNK func_02011758();                      /* extern */
M2C_UNK func_02011f90();                      /* extern */
M2C_UNK func_02035084();           /* extern */
M2C_UNK func_02039e10();                      /* extern */
M2C_UNK func_02045d24();                      /* extern */
M2C_UNK func_02046ad8();                      /* extern */
M2C_UNK func_0204f474();                      /* extern */
M2C_UNK func_020b5f70(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *), M2C_UNK *); /* extern */
extern M2C_UNK data_020c295c;
extern M2C_UNK data_020c2afc;
extern M2C_UNK data_020c2b5c;
extern M2C_UNK data_020c2bcc;
extern M2C_UNK func_02012898;
extern M2C_UNK func_0204d470;

void *func_0204d474(void *arg0) {
    func_0200138c(arg0 + 0xCA54);
    func_02035084(arg0, &data_020c295c);
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_020c2afc;
    M2C_FIELD(arg0, M2C_UNK **, 0xCA54) = &data_020c2bcc;
    M2C_FIELD(arg0, M2C_UNK **, 0x38)   = &data_020c2b5c;
    func_02008c18(arg0 + 0x24D8);
    func_0200feb4(arg0 + 0x24EC);
    func_020b5f70(arg0 + 0x25C4, 0x64, 0x170, func_02011758, &func_02012898);
    func_02039e10(arg0 + 0xB584);
    func_02011758(arg0 + 0xB714);
    func_02045d24(arg0 + 0xB884);
    func_02011f90(arg0 + 0xBC74);
    func_02046ad8(arg0 + 0xBD50);
    func_020b5f70(arg0 + 0xC060, 0x5B, 0x1C, func_0204f474, &func_0204d470);
    M2C_FIELD(arg0, s32 *, 0x24C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x24CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x24D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x24D4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC05C) = -1;
    return arg0;
}
