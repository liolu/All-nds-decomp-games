/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02023580(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_02076264(void *, s32);           /* extern */
M2C_UNK func_ov123_02095490(void *);                /* extern */
extern M2C_UNK data_ov123_020d5398;
extern M2C_UNK data_ov123_020d53f0;

void func_ov123_02076098(void *arg0) {
    s32 var_r4;

    if (arg0 == NULL) {
        func_02023580(&data_ov123_020d53f0, &data_ov123_020d5398, 0, 0x69);
    }
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0) > 0) {
        do {
            func_ov123_02076264(arg0, var_r4);
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0));
    }
    func_ov123_02095490(M2C_FIELD(arg0, void **, 0x14));
    func_ov123_02095490(arg0);
}
