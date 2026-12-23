/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02034508();                      /* extern */
M2C_UNK func_0203559c();                      /* extern */
M2C_UNK func_020ce3dc();                   /* extern */
M2C_UNK func_020ce430();                   /* extern */
extern s32 data_02fe0060;
extern M2C_UNK data_02fe06c4;

void func_0203449c(void *arg0) {
    func_020ce3dc(&data_02fe06c4);
    if (data_02fe0060 != 0) {
        func_020ce3dc(data_02fe0060 + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_0203559c(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x170)(arg0);
    }
    func_02034508(arg0);
    func_020ce430(&data_02fe06c4);
    if (data_02fe0060 != 0) {
        func_020ce430(data_02fe0060 + 0x4C8);
    }
}
