#include "m2c.h"

M2C_UNK func_02024784();                     /* extern */
s32 func_020270a4();                              /* extern */
M2C_UNK func_020271e0();                          /* extern */
s16 func_0205bfbc();                         /* extern */
extern M2C_UNK data_020a93a4;

void func_0205bbd8(void) {
    if (func_020270a4(M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB4)) != 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s16 *, 0xDEC) = func_0205bfbc(9);
    func_02024784(M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB2),
                  M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s16 *, 0xDEC));
    func_020271e0(M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB4));
    M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s32 *, 0xDE8) = 3;
}
