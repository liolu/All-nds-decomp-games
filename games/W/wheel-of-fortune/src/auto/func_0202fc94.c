/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202fd00();                      /* extern */
M2C_UNK func_02030d78();                      /* extern */
M2C_UNK func_020ad9f8();                   /* extern */
M2C_UNK func_020ada34();                   /* extern */
extern s32 data_02fe0060;
extern M2C_UNK data_02fe06c4;

void func_0202fc94(void *arg0) {
    func_020ad9f8(&data_02fe06c4);
    if (data_02fe0060 != 0) {
        func_020ad9f8(data_02fe0060 + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1E) >> 0x1F) != 0) {
        func_02030d78(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x178)(arg0);
    }
    func_0202fd00(arg0);
    func_020ada34(&data_02fe06c4);
    if (data_02fe0060 != 0) {
        func_020ada34(data_02fe0060 + 0x4C8);
    }
}
