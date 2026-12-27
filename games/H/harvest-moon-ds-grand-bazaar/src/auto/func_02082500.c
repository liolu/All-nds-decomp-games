#include "m2c.h"

s32 func_020333b0();                         /* extern */
M2C_UNK func_020f78f0();          /* extern */
M2C_UNK func_020faf74();           /* extern */
M2C_UNK func_02103530();                   /* extern */
M2C_UNK func_02103550();                   /* extern */
extern s32 data_0226e374;
extern M2C_UNK func_02082738;
extern M2C_UNK func_0208273c;
extern M2C_UNK func_020829dc;

void func_02082500(s32 arg0) {
    s32 temp_r4;

    if (arg0 != 0) {
        return;
    }
    temp_r4 = func_020333b0(0);
    func_020faf74(0, temp_r4, func_020333b0(0) + 0x10);
    func_020f78f0(&func_020829dc, 0);
    func_02103530(&func_02082738);
    func_02103550(&func_0208273c);
    data_0226e374 = 1;
}
