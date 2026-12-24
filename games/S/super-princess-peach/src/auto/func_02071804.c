/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0200a03c(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_0200cb74();                            /* extern */
M2C_UNK func_0200cbb4(void *);                      /* extern */
void *func_0200cbdc(s32);                           /* extern */
M2C_UNK func_0200d070(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
s32 func_02070de0(void *, s32);                     /* extern */
M2C_UNK func_0207197c(void *);                      /* extern */
M2C_UNK func_02072298(M2C_UNK, M2C_UNK, void *, s32); /* extern */
M2C_UNK func_020903dc(M2C_UNK, void *, s32);        /* extern */
extern s32 data_021593b0;
extern M2C_UNK data_021593e4;
extern M2C_UNK data_02159408;
extern M2C_UNK func_0200e0c0;
extern M2C_UNK func_0200e790;
extern M2C_UNK func_02070ff8;

void func_02071804(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *temp_r0;

    temp_r0 = func_0200cbdc(0xE70C);
    if (temp_r0 != NULL) {
        func_0207197c(temp_r0 + 0x14);
    }
    func_020903dc(arg1, temp_r0 + 0x14, 0x200);
    func_020903dc(arg2, temp_r0 + 0x214, 0xE2F4);
    func_020903dc(arg3, temp_r0 + 0xE508, 0x200);
    M2C_FIELD(temp_r0, s32 *, 0x10)   = func_02070de0(temp_r0 + 0x14, 0xE6F4);
    M2C_FIELD(temp_r0, s32 *, 0xE708) = 1;
    func_0200a03c(temp_r0, data_021593b0, 0x10);
    func_02072298(arg0, 0xE00, temp_r0, 0xE70C);
    if (temp_r0 == NULL) {
        return;
    }
    func_0200d070(temp_r0 + 0xE1F4, 0x10, 0x2C, &func_0200e0c0);
    func_0200d070(temp_r0 + 0x68B0, 0x80, 0xF0, &func_02070ff8);
    func_0200d070(temp_r0 + 0x1DAC, 0x80, 0x94, &func_0200e790);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x1B98) = &data_021593e4;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x1B98) = &data_02159408;
    if ((M2C_FIELD(temp_r0, u8 *, 0x1B9C) == 0) && (M2C_FIELD(temp_r0, s32 *, 0x1BA0) != 0)) {
        func_0200cb74();
        M2C_FIELD(temp_r0, s32 *, 0x1BA0) = 0;
    }
    func_0200cbb4(temp_r0);
}
