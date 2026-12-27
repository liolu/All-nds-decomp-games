#include "m2c.h"

M2C_UNK func_ov004_021587f0(); /* extern */
M2C_UNK func_ov004_021595d8();                      /* extern */
extern M2C_UNK data_ov004_0215d0dc;

void func_ov004_02159594(void *arg0) {
    func_ov004_021595d8();
    func_ov004_021587f0(arg0, M2C_FIELD(&data_ov004_0215d0dc, s32 *, 4), M2C_FIELD(&data_ov004_0215d0dc, s32 *, 0),
                        M2C_FIELD(arg0, s32 *, 4), 0x92, 2);
}
