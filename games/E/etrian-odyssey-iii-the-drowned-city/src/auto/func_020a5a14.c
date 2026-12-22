/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_0202ba38();            /* extern */
M2C_UNK func_0202bc14();   /* extern */
s32 func_0202bccc();                                /* extern */
M2C_UNK func_0202e32c();  /* extern */
M2C_UNK func_02030f1c();            /* extern */
void *func_02035bb0();              /* extern */
void *func_02036060();                        /* extern */
M2C_UNK func_02036278(); /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
extern M2C_UNK data_020ec020;
extern M2C_UNK data_02135e34;
extern M2C_UNK func_020a4be0;
extern M2C_UNK func_020a5704;
extern M2C_UNK func_020a57ec;

void func_020a5a14(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    if (M2C_FIELD(&data_02135e34, void **, 4) != NULL) {
        return;
    }
    temp_r0                              = func_02035bb0(0xE400, 0xE4);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x74) = &func_020a4be0;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x78) = &func_020a57ec;
    func_02036278(func_0201b55c(), temp_r0, 1, NULL);
    temp_r0_2                              = func_02036060(temp_r0);
    M2C_FIELD(&data_02135e34, void **, 4)  = temp_r0_2;
    M2C_FIELD(temp_r0_2, void **, 0)       = temp_r0;
    temp_r0_3                              = func_02035bb0(0xE401, 0);
    M2C_FIELD(temp_r0_3, M2C_UNK **, 0x74) = &func_020a5704;
    M2C_FIELD(temp_r0_3, s32 *, 0x8C)      = func_ov000_01ff9b94(0x3E);
    func_02036278(func_0201b55c(), temp_r0_3, 6, M2C_FIELD(temp_r0_2, void **, 0));
    M2C_FIELD(temp_r0_2, void **, 4) = temp_r0_3;
    if (temp_r0_2 == NULL) {
        return;
    }
    M2C_FIELD(&data_02135e34, s32 *, 0) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0xE0)   = 1;
    M2C_FIELD(temp_r0_2, s32 *, 8)      = arg0;
    M2C_FIELD(temp_r0_2, s32 *, 0xC)    = arg1;
    M2C_FIELD(temp_r0_2, s32 *, 0x20)   = arg2;
    M2C_FIELD(temp_r0_2, s32 *, 0x24)   = 0x1F;
    M2C_FIELD(temp_r0_2, s32 *, 0x10)   = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0xDC)   = 0;
    func_0202e32c(&data_020ec020, temp_r0_2 + 0xDC, 1);
    M2C_FIELD(temp_r0_2, s32 *, 0xA4) = -2;
    M2C_FIELD(temp_r0_2, s32 *, 0x1C) = 0;
    func_02030f1c(0xE, 0);
    func_02030f1c(0xE, 1);
    switch (arg0) {                                 /* irregular */
        case 0:
        case 1:
        /* fallthrough */
        case 10:
        case 7:
            M2C_FIELD(temp_r0_2, s32 *, 0xE0) = 0;
            break;
    }
    if (M2C_FIELD(temp_r0_2, s32 *, 0xE0) == 0) {
        return;
    }
    if ((M2C_FIELD(temp_r0_2, s32 *, 8) == 2) || (func_0202bccc() == -1)) {
        M2C_FIELD(temp_r0_2, s32 *, 0xA4) = -1;
        func_0202ba38(0x1E, 0x1E);
    } else {
        M2C_FIELD(temp_r0_2, s32 *, 0xA4) = func_0202bccc();
        func_0202bc14(0x1E, 0, 1);
    }
    M2C_FIELD(temp_r0_2, s32 *, 0x1C) = 1;
}
