/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02007d30(void *);                      /* extern */

void func_0205f938(s32 arg0) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    do {
        var_r5 = M2C_FIELD((arg0 + (var_r4 * 4)), void **, 0xC);
        if (var_r5 != NULL) {
            do {
                if (!(M2C_FIELD(var_r5, s32 *, 0x14) & 1)) {
                    func_02007d30(var_r5 + 4);
                }
                var_r5 = M2C_FIELD(var_r5, void **, 0x40);
            } while (var_r5 != NULL);
        }
        var_r4 += 1;
    } while (var_r4 < 0x29);
}
