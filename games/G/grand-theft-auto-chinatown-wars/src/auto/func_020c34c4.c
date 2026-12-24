/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021710();
void func_020c3548();
extern M2C_UNK data_027e028c;

void func_020c34c4(void *arg0) {

    if (M2C_FIELD(&data_027e028c, s32 *, 0xC) == 2) {
        if ((M2C_FIELD(arg0, u8 *, 0xB) != 0) && (M2C_FIELD(arg0, u8 *, 4) != 0)) {
            M2C_FIELD(arg0, s16 *, 0xC) = -1;
        }
    } else if ((M2C_FIELD(arg0, u8 *, 0xB) != 0) && (M2C_FIELD(arg0, u8 *, 4) != 0)) {
        M2C_FIELD(arg0, s16 *, 0xC) = (s16) (M2C_FIELD(arg0, s16 *, 0xC) - 1);
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0), s32 (**)(), 0x28)(M2C_FIELD(arg0, void **, 0)) != 0) {
            M2C_FIELD(arg0, s16 *, 0xC) = -1;
        }
        if ((s32) M2C_FIELD(arg0, s16 *, 0xC) < 0) {
            func_020c3548((s32) arg0, func_02021710(*M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 **, 0x11C)));
        }
    }
}
