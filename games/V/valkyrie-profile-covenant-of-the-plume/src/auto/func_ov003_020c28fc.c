/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov003_020c2558();
void func_ov003_020c268c();
void func_ov003_020c277c();
void func_ov003_020c2840();
void func_ov003_020c2474();
void func_0207d624();
extern M2C_UNK data_020bd600;
extern M2C_UNK data_ov003_020d7584;

void func_ov003_020c28fc(void *arg0, s32 arg1) {
    M2C_UNK *var_r2;
    s32 var_r3;
    u16 temp_r0;
    u32 temp_r2;
    u16 flags;

    temp_r2 = M2C_FIELD(arg0, u32 *, 0x30);
    if (temp_r2 != 0) {
        switch (temp_r2) {
            default:
                break;
            case 1:
                func_ov003_020c2558(arg0);
                break;
            case 4:
                func_ov003_020c268c(arg0);
                break;
            case 2:
                func_ov003_020c277c(arg0);
                break;
            case 3:
                func_ov003_020c2840(arg0);
                break;
        }
    }
    if (M2C_FIELD(arg0, u32 *, 0x30) != 0) {
        func_ov003_020c2474(arg0);
    }
    flags  = M2C_FIELD(&data_020bd600, u16 *, 6);
    var_r2 = &data_ov003_020d7584;
    var_r3 = 0;
    do {
        temp_r0 = M2C_FIELD(var_r2, u16 *, 2);
        var_r2  = (M2C_UNK *) ((s8 *) var_r2 + 4);
        if (flags & temp_r0) {
            M2C_FIELD(((void **) ((s8 *) arg0 + 0x3C))[var_r3], s8 *, 0x87) = 1;
        }
        var_r3 += 1;
    } while (var_r3 < 4);
    func_0207d624(arg0, arg1, var_r2, var_r3);
}
