#include "m2c.h"

s32 func_ov004_02157ab8();                       /* extern */
s32 func_ov004_02157af0();                       /* extern */
M2C_UNK func_ov004_02159ac0();              /* extern */
M2C_UNK func_ov004_02159acc();              /* extern */
extern void *data_ov004_0215d620;

void func_ov004_02157120(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(data_ov004_0215d620, s32 *, 4);
    func_ov004_02159ac0(temp_r4 + 0x18, func_ov004_02157ab8(M2C_FIELD(arg0, s32 *, 0xB4)));
    func_ov004_02159acc(temp_r4 + 0x18, func_ov004_02157af0(M2C_FIELD(arg0, s32 *, 0xB4)));
}
