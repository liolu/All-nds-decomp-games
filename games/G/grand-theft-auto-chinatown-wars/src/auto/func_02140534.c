/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213d0c4();                       /* extern */
s32 func_0213e798();   /* extern */
M2C_UNK func_021417f4();                    /* extern */
extern M2C_UNK data_02171010;
extern M2C_UNK func_02140598;

void func_02140534(void) {
    func_021417f4(0x80, func_0213d0c4(&func_02140598));
    func_021417f4(0x1D, func_0213e798(&func_02140598, M2C_FIELD(&data_02171010, u16 *, 6), M2C_FIELD(&data_02171010, u16 *, 2),
                                      M2C_FIELD(&data_02171010, u16 *, 0), (s32) M2C_FIELD(&data_02171010, u16 *, 4)));
}
