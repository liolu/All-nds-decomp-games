/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02042550();                      /* extern */
M2C_UNK func_02043648();                      /* extern */
M2C_UNK func_020ebc2c();                   /* extern */
M2C_UNK func_020ebc68();                   /* extern */
extern s32 data_02fe00a0;
extern M2C_UNK data_02fe0704;

void func_020424e4(void *arg0) {
    func_020ebc2c(&data_02fe0704);
    if (data_02fe00a0 != 0) {
        func_020ebc2c(data_02fe00a0 + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1E) >> 0x1F) != 0) {
        func_02043648(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x178)(arg0);
    }
    func_02042550(arg0);
    func_020ebc68(&data_02fe0704);
    if (data_02fe00a0 != 0) {
        func_020ebc68(data_02fe00a0 + 0x4C8);
    }
}
