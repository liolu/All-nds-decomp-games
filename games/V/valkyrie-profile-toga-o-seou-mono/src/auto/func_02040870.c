/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020101b4();
void func_0204b888();
extern M2C_UNK data_020b63d4;
extern M2C_UNK data_020b66ac;

void func_02040870(s32 arg0) {

    func_020101b4(&data_020b66ac, 0, 0x80);
    func_0204b888(&data_020b66ac, 0x80, arg0, ((s32) &arg0 & ~3) + 4);
    if (M2C_FIELD(&data_020b63d4, M2C_UNK(**)(s32, M2C_UNK *), 0) == 0) {
        return;
    }
    M2C_FIELD(&data_020b63d4, M2C_UNK(**)(s32, M2C_UNK *), 0)(M2C_FIELD(&data_020b63d4, s32 *, 4), &data_020b66ac);
}
