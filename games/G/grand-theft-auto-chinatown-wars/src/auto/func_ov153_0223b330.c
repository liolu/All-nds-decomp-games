/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02011128();
s32 func_020b33f8();
s32 func_02005174();
s32 func_02004b54();
void func_0205ca48();
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021ebff0;
extern M2C_UNK func_ov153_0223b3c0;

void func_ov153_0223b330(void *arg0) {
    s8 *base_0;
    s32 temp_r4;
    s32 var_r4;

    func_02011128((s32) &data_021818e4, 0x142, 0x7F);
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_r4                                                         = 0x529;
        M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), s32 *, 0x9DC) = M2C_FIELD(arg0, s32 *, 4);
        if (func_020b33f8((s32) &data_021ebff0) != 0) {
            var_r4 = 0x528;
        }
        temp_r4 = func_02004b54(func_02005174(), var_r4 - 0x4C0);
        func_0205ca48((s32) &data_021e1ae8, 1, func_02004b54(func_02005174(), 0x67), temp_r4, /* extra? */ 0, /* extra? */ 0,
                      /* extra? */ 0);
        base_0                         = (s8 *) &data_021e1ae8;
        *(M2C_UNK **) (base_0 + 0x310) = &func_ov153_0223b3c0;
        *(s32 *) (base_0 + 0x314)      = 0;
    }
}
