#include "m2c.h"

s32 func_02094080();                         /* extern */
s32 func_02094164();                         /* extern */
M2C_UNK func_0209420c();                /* extern */
M2C_UNK func_02094220();                /* extern */
extern s32 data_021d48d8;

void func_02093ee8(void) {
    if (data_021d48d8 != 0) {
        return;
    }
    data_021d48d8 = 1;
    func_0209420c(0, func_02094080(0));
    func_02094220(0, func_02094164(0));
    func_02094220(2, 0);
    func_0209420c(2, 0);
    func_0209420c(3, func_02094080(3));
    func_02094220(3, func_02094164(3));
    func_0209420c(4, func_02094080(4));
    func_02094220(4, func_02094164(4));
    func_0209420c(5, func_02094080(5));
    func_02094220(5, func_02094164(5));
    func_0209420c(6, func_02094080(6));
    func_02094220(6, func_02094164(6));
}
