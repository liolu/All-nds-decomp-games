/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0210903c();        /* extern */
extern void *data_021ae33c;
extern s32 data_021ae354;

void func_0200b68c(u8 arg0, u8 arg1, M2C_UNK arg2) {
    u8 var_ip;

    var_ip = arg0;
    if (data_021ae354 == 0) {
        return;
    }
    if (data_021ae33c == NULL) {
        return;
    }
    if (var_ip == -1U) {
        var_ip = M2C_FIELD(data_021ae33c, u8 *, 0x41);
    }
    func_0210903c(&data_021ae33c, var_ip, 0);
    func_0210903c(&data_021ae33c, arg1, arg2);
}
