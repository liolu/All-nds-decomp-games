/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020224fc();                          /* extern */
M2C_UNK func_0203b940();                 /* extern */
void *func_020773d4();  /* extern */
extern s32 data_027e00d0;

void func_02065348(void *arg0) {
    if (M2C_FIELD(arg0, void **, 0x23C) == NULL) {
        M2C_FIELD(arg0, void **, 0x23C) = func_020773d4(data_027e00d0, 0x10, 4, M2C_FIELD(arg0, s32 *, 0x2C),
                                                        M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34));
        func_0203b940(M2C_FIELD(arg0, void **, 0x23C), func_020224fc(arg0));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x23C), s32 *, 0xD0) = 0x3C000;
    }
}
