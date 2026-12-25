/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020ce778();
void func_ov002_020ece10(s32 arg0) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    do {
        temp_r0 = ((struct {
                      u8 p[0xD4];
                      s32 v[1];
                  } *) (arg0))
                      ->v[var_r5];
        if (temp_r0 != 0) {
            func_ov002_020ce778(temp_r0);
            ((struct {
                u8 p[0xD4];
                s32 v[1];
            } *) (arg0))
                ->v[var_r5] = 0;
        }
        var_r5 += 1;
    } while (var_r5 < 0x10);
}
