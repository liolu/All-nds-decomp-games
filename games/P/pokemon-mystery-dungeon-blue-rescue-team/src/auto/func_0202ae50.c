/* compiler: 1.2/sp4 */
#include "m2c.h"

void *func_02001ff8();                           /* extern */
void *func_02022188();              /* extern */
M2C_UNK func_0202f1e8();           /* extern */
M2C_UNK func_0202f280(); /* extern */
M2C_UNK func_0206ed80();                            /* extern */
extern s32 data_020e0490;
extern void *data_020e0498;

void func_0202ae50(s16 arg0) {
    void *temp_r0;
    void *temp_r1;
    void *var_r2;

    func_0206ed80();
    temp_r0                                = func_02022188(0x20, 5);
    data_020e0498                          = temp_r0;
    M2C_FIELD(temp_r0, s16 *, 0x1C)        = arg0;
    M2C_FIELD(data_020e0498, void **, 0xC) = NULL;
    M2C_FIELD(data_020e0498, s32 *, 0x10)  = 0;
    if (arg0 != 0) {
        M2C_FIELD(data_020e0498, void **, 0xC) = func_02001ff8(arg0);
        M2C_FIELD(data_020e0498, s32 *, 0x10)  = (s32) M2C_FIELD(M2C_FIELD(data_020e0498, void **, 0xC), s32 *, 0xC);
        M2C_FIELD(data_020e0498, s8 *, 0x18)   = 0;
        M2C_FIELD(data_020e0498, s8 *, 0x19)   = 0;
        M2C_FIELD(data_020e0498, s8 *, 0x1A)   = 0;
        M2C_FIELD(data_020e0498, s16 *, 0x14)  = 2;
        M2C_FIELD(data_020e0498, s16 *, 0x16)  = 8;
    }
    if (data_020e0490 != 0) {
        func_0202f1e8(0x7F1, 0, 0x301);
        M2C_FIELD(data_020e0498, s32 *, 0) = 0;
        return;
    }
    var_r2  = NULL;
    temp_r1 = M2C_FIELD(data_020e0498, void **, 0xC);
    if (temp_r1 != NULL) {
        var_r2 = data_020e0498 + 0xC;
    }
    if (temp_r1 != NULL) {
        func_0202f280(0x78E, 0, var_r2, 0x20);
    } else {
        func_0202f280(0x78B, 0, var_r2, 0x20);
    }
    M2C_FIELD(data_020e0498, s32 *, 0) = 3;
}
