/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02132964();
void func_02132980();
void func_0213287c();
extern M2C_UNK data_021f87d0;
extern M2C_UNK data_021f8e60;

void func_02132918(void *arg0) {
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        func_02132964((s32) arg0);
        M2C_FIELD(arg0, M2C_UNK (**)(void *), 0x168)(arg0);
        func_02132980((s32) &data_021f8e60, (s32) arg0);
        if (M2C_FIELD(&data_021f87d0, s32 *, 4) != 0) {
            func_02132980(M2C_FIELD(&data_021f87d0, s32 *, 4) + 0x4E0, (s32) arg0);
        }
        func_0213287c((s32) arg0);
    }
}
