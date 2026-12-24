/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02051720();                  /* extern */
M2C_UNK func_02067988(); /* extern */
s32 func_02067b04();                         /* extern */

void *func_02084ec0(void *arg0, M2C_UNK arg1) {
    void *var_ip;
    s32 temp_r0;
    void *temp_r0_2;
    u32 var_r5;
    u32 temp_r3;
    s32 temp_r2;

    temp_r0                     = func_02067b04(arg1);
    M2C_FIELD(arg0, void **, 0) = func_02051720(temp_r0, 0x20);
    func_02067988(arg1, M2C_FIELD(arg0, void **, 0), temp_r0, 0);
    temp_r0_2 = M2C_FIELD(arg0, void **, 0);
    var_r5    = 0;
    temp_r3   = M2C_FIELD(temp_r0_2, u32 *, 0xC);
    var_ip    = temp_r0_2 + 0x20;
    if (var_r5 < temp_r3) {
        do {
            temp_r2 = M2C_FIELD(var_ip, s32 *, 0);
            switch (temp_r2) {                      /* irregular */
                case 0x31544144:
                    M2C_FIELD(arg0, void **, 0xC)  = var_ip;
                    M2C_FIELD(arg0, void **, 0x10) = (void *) (var_ip + 8);
                    break;
                case 0x31464E49:
                    M2C_FIELD(arg0, void **, 4) = var_ip;
                    M2C_FIELD(arg0, void **, 8) = (void *) (var_ip + 0x10);
                    break;
            }
            var_r5 += 1;
            var_ip += M2C_FIELD(var_ip, s32 *, 4);
        } while (var_r5 < temp_r3);
    }
    return arg0;
}
