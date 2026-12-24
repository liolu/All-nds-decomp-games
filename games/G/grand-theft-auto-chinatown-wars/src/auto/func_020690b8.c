/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02011128();
void func_020515b8();
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;

void func_020690b8(void *arg0) {
    func_02011128((s32) &data_021818e4, 0x142, 0x7F);
    func_020515b8((s32) &data_021e1a3c, 0x1A, M2C_FIELD(arg0, s32 *, 4), 0, /* extra? */ 0, /* extra? */ 0);
}
