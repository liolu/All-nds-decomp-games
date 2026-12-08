/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_020742ec(s32);                             /* extern */
M2C_UNK func_020857c0();                            /* extern */
M2C_UNK func_0208838c(M2C_UNK *);                   /* extern */
extern M2C_UNK data_ov017_0214b7ab;

void func_ov017_0214a9f4(void *arg0, u32 arg1) {
    if (arg1 > 0x05D1745DU) {
        func_0208838c(&data_ov017_0214b7ab);
        func_020857c0();
    }
    M2C_FIELD(arg0, s32 *, 0) = func_020742ec(arg1 * 0x2C);
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
