/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204c6f8();                         /* extern */
M2C_UNK func_0204d204();                         /* extern */
M2C_UNK func_0207fd74();                   /* extern */
M2C_UNK func_02081e08();                         /* extern */
extern M2C_UNK data_0208b5b0;
extern M2C_UNK data_020accdc;
extern M2C_UNK data_020c3854;

s32 func_0200e204(void) {
    s32 temp_r4;

    func_0207fd74(&data_020c3854);
    temp_r4 = M2C_FIELD(&data_0208b5b0, s32 *, 0);
    func_0204d204(temp_r4);
    if (M2C_FIELD(M2C_FIELD(&data_0208b5b0, void **, 4), s32 *, 0x44) != 0) {
        func_0204c6f8(temp_r4);
    }
    func_02081e08(*M2C_FIELD(&data_020accdc, s32 **, 0));
    func_02081e08(*M2C_FIELD(&data_020accdc, s32 **, 4));
    return 0;
}
