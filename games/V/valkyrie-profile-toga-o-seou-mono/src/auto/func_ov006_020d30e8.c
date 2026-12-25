/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0204f954();
void func_0204f970();
void func_ov006_020d30e8(s32 arg0, s32 arg1) {
    s32 var_r5;
    void ***var_r6;
    void **temp_r0;

    var_r5 = 0;
    var_r6 = arg0 + 0x20;
    do {
        temp_r0 = *var_r6;
        if (temp_r0 != 0) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x1C)(temp_r0, arg1);
            *var_r6 = NULL;
        }
        var_r5 += 1;
        var_r6 = (void ***) ((s8 *) var_r6 + 4);
    } while (var_r5 < 8);
    func_0204f954(arg0);
    func_0204f970(arg0, arg1);
}
