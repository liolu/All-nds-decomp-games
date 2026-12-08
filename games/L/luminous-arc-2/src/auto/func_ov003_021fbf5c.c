/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0205c294(u8);                              /* extern */
M2C_UNK func_0205c364(u8, u8);                      /* extern */
M2C_UNK func_ov003_021f3fe0();                            /* extern */
M2C_UNK func_ov003_021f4064(M2C_UNK);                     /* extern */
extern M2C_UNK data_02158050;

void func_ov003_021fbf5c(void) {
    func_ov003_021f4064(0);
    func_0205c364((u8) M2C_FIELD(&data_02158050, volatile u16 *, 0),
                  (u8) (func_0205c294((u8) M2C_FIELD(&data_02158050, volatile u16 *, 0)) -
                        M2C_FIELD(&data_02158050, volatile u16 *, 2)));
    func_ov003_021f3fe0();
}
