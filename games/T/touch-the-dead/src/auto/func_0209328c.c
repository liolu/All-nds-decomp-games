/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02088c70(); /* extern */
M2C_UNK func_02088eec();                      /* extern */
s32 func_0208a024();                                /* extern */
M2C_UNK func_0208a038();                         /* extern */
M2C_UNK func_020932f0();                   /* extern */
extern void *data_020db0a8;
extern M2C_UNK data_020db0ac;
extern M2C_UNK data_020db4d0;
extern M2C_UNK func_020932fc;

void func_0209328c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0208a024();
    if (data_020db0a8 == NULL) {
        data_020db0a8 = arg0;
        func_020932f0(arg0 + 0xC4);
        func_020932f0(&data_020db0ac);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02088c70(arg0, &func_020932fc, arg0, &data_020db4d0, 0x400, 0x14);
        func_02088eec(arg0);
    }
    func_0208a038(temp_r4);
}
