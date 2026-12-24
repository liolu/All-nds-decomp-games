/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02011128();
s32 func_02052f40();
void func_ov153_0223ac68();
void func_020515b8();
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e25bc;

void func_02069a88(void *arg0) {
    func_02011128((s32) &data_021818e4, 0x142, 0x7F);
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        if ((M2C_FIELD(&data_021e1a3c, s32 *, 4) != 0) && (func_02052f40((s32) &data_021e1a3c) == 0x20)) {
            func_ov153_0223ac68();
            return;
        }
        M2C_FIELD(&data_021e25bc, s32 *, 0x74) = 0x56;
        func_020515b8((s32) &data_021e1a3c, 0x20, M2C_FIELD(arg0, s32 *, 4), 0, /* extra? */ 0, /* extra? */ 0);
    }
}
