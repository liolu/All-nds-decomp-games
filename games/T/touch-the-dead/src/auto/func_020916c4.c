/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208efd4();                       /* extern */
s32 func_0208f998();   /* extern */
M2C_UNK func_020928e8();                    /* extern */
extern M2C_UNK data_020af458;
extern M2C_UNK func_020916f8;

void func_020916c4(void) {
    func_020928e8(0x80, func_0208efd4(&func_020916f8));
    func_020928e8(0x1D, func_0208f998(&func_020916f8, M2C_FIELD(&data_020af458, u16 *, 6), M2C_FIELD(&data_020af458, u16 *, 2),
                                      M2C_FIELD(&data_020af458, u16 *, 0), (s32) M2C_FIELD(&data_020af458, u16 *, 4)));
}
