/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020330ec();                      /* extern */
M2C_UNK func_020341e4();                      /* extern */
M2C_UNK func_0210e8b8();                   /* extern */
M2C_UNK func_0210e8f4();                   /* extern */
extern s32 data_02fe0060;
extern M2C_UNK data_02fe06c4;

void func_02033080(void *arg0) {
    func_0210e8b8(&data_02fe06c4);
    if (data_02fe0060 != 0) {
        func_0210e8b8(data_02fe0060 + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1E) >> 0x1F) != 0) {
        func_020341e4(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x178)(arg0);
    }
    func_020330ec(arg0);
    func_0210e8f4(&data_02fe06c4);
    if (data_02fe0060 != 0) {
        func_0210e8f4(data_02fe0060 + 0x4C8);
    }
}
