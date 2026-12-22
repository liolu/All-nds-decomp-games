/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020283d0();                   /* extern */
s32 func_02028404();                                /* extern */
s32 func_020284ec();     /* extern */
M2C_UNK func_02028738();                     /* extern */
M2C_UNK func_0203b8d8(); /* extern */
extern s8 data_0205e328;
extern M2C_UNK data_0205e32c;
extern M2C_UNK func_02044248;

s32 func_02028e6c(void) {
    data_0205e328 = 0;
    func_0203b8d8(&data_0205e32c, 0, 0x2000);
    func_02028738(1);
    func_020283d0(&func_02044248);
    if (func_020284ec(0, &data_0205e32c, 0x2000) == 0) {
        return 0;
    }
    if (func_02028404() == 0) {
        return 0;
    }
    data_0205e328 = 1;
    return 1;
}
