/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_0200c0bc();                              /* extern */
s32 func_ov001_0212a6b0();                          /* extern */
extern M2C_UNK data_0203d420;
extern s32 data_0204fc48;
extern s8 data_0204fc4c;
extern s32 data_0204fc54;
extern s8 data_0204fc58;
extern s8 data_0204fc59;
extern s32 data_0204fc5c;
extern s32 data_0204fc60;
extern s8 data_0204fc65;
extern u8 data_0205a7ad;

void func_ov001_0212a2d0(void) {
    if ((M2C_FIELD(func_0200c0bc(), u16 *, 0xA) == 0) && (M2C_FIELD(func_0200c0bc(), s8 *, 4) == 0) &&
        (M2C_FIELD(func_0200c0bc(), s8 *, 5) == 1)) {
        data_0204fc65 = 0;
        data_0204fc60 = 0;
        data_0204fc5c = 0;
        return;
    }
    data_0204fc5c = 0;
    data_0204fc65 = data_0204fc58;
    data_0204fc60 = data_0204fc54;
    if ((data_0205a7ad == 0) && (func_ov001_0212a6b0() == 1)) {
        data_0204fc65 = 0;
        data_0204fc60 = 0;
    }
    if (data_0205a7ad != 0) {
        data_0204fc65 = 0;
    }
    if (data_0204fc4c != -1) {
        data_0204fc65 = data_0204fc4c;
        data_0204fc60 = data_0204fc48;
        data_0204fc4c = -1;
        data_0204fc48 = 0;
    }
    if (M2C_FIELD(&data_0203d420, u8 *, 0x4FA) == 6) {
        data_0204fc65 = 0;
        data_0204fc60 = 0;
        data_0204fc5c = 0;
    }
    data_0204fc59 = data_0204fc65;
}
