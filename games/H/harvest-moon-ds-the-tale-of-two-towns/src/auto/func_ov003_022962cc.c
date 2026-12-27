/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov003_022672d4();   /* extern */
M2C_UNK func_ov003_022963b4();                      /* extern */
extern M2C_UNK data_ov003_022ab0a4;
extern M2C_UNK data_ov003_022b1350;

s32 func_ov003_022962cc(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 =
        func_ov003_022672d4(M2C_FIELD(M2C_FIELD(&data_ov003_022b1350, void **, 0xC), s32 *, 4), arg0, &data_ov003_022ab0a4);
    func_ov003_022963b4();
    return temp_r4;
}
