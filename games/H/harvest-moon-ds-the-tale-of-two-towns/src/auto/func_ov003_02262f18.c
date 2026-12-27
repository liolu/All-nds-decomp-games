/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02263648(); /* extern */
s32 func_ov003_02263a9c();                          /* extern */
extern M2C_UNK data_ov003_022abbc4;
extern M2C_UNK data_ov003_022abbc8;
extern M2C_UNK data_ov003_022abbd0;

void func_ov003_02262f18(void) {
    func_ov003_02263648(M2C_FIELD(&data_ov003_022abbc4, s32 *, 0), &data_ov003_022abbd0,
                        M2C_FIELD(&data_ov003_022abbc4, s32 *, 0x4C), 0, &data_ov003_022abbc8, 8);
    M2C_FIELD(&data_ov003_022abbc4, s32 *, 0x50) = func_ov003_02263a9c();
}
