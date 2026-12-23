/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02038270();                      /* extern */
M2C_UNK func_02039304();                      /* extern */
M2C_UNK func_02169f90();                   /* extern */
M2C_UNK func_02169fcc();                   /* extern */
extern s32 data_02fe0060;
extern M2C_UNK data_02fe06c4;

void func_02038204(void *arg0) {
    func_02169f90(&data_02fe06c4);
    if (data_02fe0060 != 0) {
        func_02169f90(data_02fe0060 + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1E) >> 0x1F) != 0) {
        func_02039304(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x178)(arg0);
    }
    func_02038270(arg0);
    func_02169fcc(&data_02fe06c4);
    if (data_02fe0060 != 0) {
        func_02169fcc(data_02fe0060 + 0x4C8);
    }
}
