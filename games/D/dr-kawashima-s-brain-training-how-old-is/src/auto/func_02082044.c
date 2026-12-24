/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02081620();
void func_020814b8();
extern u8 data_020da76c;

void func_02082044(s32 arg0) {
    s32 var_r6;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r4;
    u8 *var_r4_2;

    var_r5 = 0;
    var_r4 = 0;
    do {
        if (((struct {
                u8 p[0x6D8];
                s32 v[1];
            } *) (arg0))
                ->v[var_r4] != 0) {
            if (var_r4 == M2C_FIELD(arg0, s32 *, 0x6CC)) {
                func_02081620(arg0, var_r4, 0, 0, 0);
            } else {
                func_02081620(arg0, var_r4, 1, var_r5, 0);
                var_r5 += 1;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    var_r6   = 0;
    var_r4_2 = &data_020da76c;
    var_r5_2 = 0;
    do {
        if (((struct {
                u8 p[0x6D8];
                s32 v[1];
            } *) (arg0))
                ->v[var_r5_2] != 0) {
            if (var_r5_2 == M2C_FIELD(arg0, s32 *, 0x6CC)) {
                if (*var_r4_2 != 0) {
                    func_020814b8(arg0, var_r5_2, 0, 0, 1);
                }
            } else {
                if (*var_r4_2 != 0) {
                    func_020814b8(arg0, var_r5_2, 1, var_r6, 1);
                }
                var_r6 += 1;
            }
        }
        var_r5_2 += 1;
        var_r4_2 += 1;
    } while (var_r5_2 < 4);
}
