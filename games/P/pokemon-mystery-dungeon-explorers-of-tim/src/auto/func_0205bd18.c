#include "m2c.h"

s8 func_02023ab8(); /* extern */
M2C_UNK func_020487cc();                         /* extern */
M2C_UNK func_02048808();                /* extern */
extern M2C_UNK data_020a0678;
extern M2C_UNK data_020a93a4;
extern M2C_UNK func_0205bf5c;

void func_0205bd18(void) {
    func_020487cc(M2C_FIELD(&data_020a93a4, void **, 0x10) + 0x1D90);
    func_02048808(M2C_FIELD(&data_020a93a4, void **, 0x10) + 0x1D90, 0);
    M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s16 *, 0xD58) = 0x29F;
    M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s32 *, 0xD5C) = 0x10;
    M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB6) =
        func_02023ab8(&data_020a0678, 0x81813, M2C_FIELD(&data_020a93a4, void **, 0x10) + 0xD50, &func_0205bf5c,
                      (s32) M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s16 *, 0x1D90), 9);
    M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s32 *, 0xDE8) = 5;
}
