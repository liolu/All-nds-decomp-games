#include "m2c.h"

M2C_UNK func_02029180();                         /* extern */
M2C_UNK func_02030638();                      /* extern */
M2C_UNK func_0208bc80();                      /* extern */
s32 func_0208c7e4();                          /* extern */
M2C_UNK func_ov002_021d1f60();                   /* extern */
extern M2C_UNK data_020c64f0;
extern s32 data_02155bac;

void *func_0209649c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c64f0;
    func_02029180(data_02155bac);
    data_02155bac = 0;
    if (M2C_FIELD(arg0, u8 *, 0x65) == 0) {
        func_ov002_021d1f60(func_0208c7e4(arg0) + 0x14);
    }
    func_0208bc80(arg0);
    func_02030638(arg0);
    return arg0;
}
