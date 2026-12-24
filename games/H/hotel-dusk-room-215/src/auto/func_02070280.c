#include "m2c.h"

M2C_UNK func_02071344();             /* extern */
M2C_UNK func_02071434();             /* extern */
M2C_UNK func_02071524();             /* extern */
M2C_UNK func_02071634();             /* extern */
M2C_UNK func_0208dc80(); /* extern */
M2C_UNK func_0208e118(); /* extern */
M2C_UNK func_0208e280(); /* extern */
extern M2C_UNK data_02107740;

void func_02070280(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x334) > 1) {
        if ((M2C_FIELD(arg0, u8 *, 0x4F4) != 0) && (M2C_FIELD(arg0, s16 *, 0x812) == 0)) {
            func_02071524(arg0, 1);
            M2C_FIELD(arg0, u8 *, 0x4F4) = 0U;
        }
        if ((M2C_FIELD(arg0, u8 *, 0x4F5) != 0) && (M2C_FIELD(arg0, s16 *, 0x812) == 0)) {
            func_02071634(arg0, 1);
            M2C_FIELD(arg0, u8 *, 0x4F5) = 0U;
        }
    } else {
        func_02071524(arg0, 0);
        func_02071634(arg0, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x4F6) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x810) != 0) {
            func_02071344(arg0, 2);
            M2C_FIELD(arg0, u8 *, 0x810) = 0U;
        } else {
            func_02071344(arg0, 1);
        }
    } else {
        func_02071344(arg0, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x4F7) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x811) != 0) {
            func_02071434(arg0, 2);
            M2C_FIELD(arg0, u8 *, 0x811) = 0U;
        } else {
            func_02071434(arg0, 1);
        }
        func_0208e118(&data_02107740, 0xD, 0);
        return;
    }
    func_02071434(arg0, 0);
    func_0208e280(&data_02107740, 0xD, 0);
    func_0208dc80(&data_02107740, 0xD, 0);
}
