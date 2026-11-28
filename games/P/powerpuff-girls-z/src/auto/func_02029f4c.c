/* compiler: 2.0/sp1p5 -O1,p -O2,p */
/* near start: 7 diffs with profile "2.0/sp1p5 -O1,p" */
#include "m2c.h"

M2C_UNK func_02006594(s32);                         /* extern */
M2C_UNK func_02032608(void *, void *, s32);         /* extern */
M2C_UNK func_02052010(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_0208cee0;

void func_02029f4c(void *arg0) {
    s32 var_r4;
    void *temp_r0;
    void *var_r5;

    func_02006594(M2C_FIELD(arg0, s32 *, 0x48));
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s8 *, 8) > 0) {
        var_r5 = arg0 + 0x6D0;
        do {
            temp_r0 = M2C_FIELD((arg0 + (var_r4 << 6)), void **, 0x6CC);
            if ((temp_r0 != NULL) && ((M2C_FIELD(temp_r0, u8 *, 3) & 0x46) == 6)) {
                func_02032608(temp_r0, var_r5 + 0x20, 0);
            }
            var_r4 += 1;
            var_r5 += 0x40;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s8 *, 8));
    }
    func_02052010(&data_0208cee0, 0x800);
}
