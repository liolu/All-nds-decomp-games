/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_0201db4c();                         /* extern */
M2C_UNK func_02035f40();                    /* extern */
M2C_UNK func_0207f188();                            /* extern */
extern void *data_021194f0;

void func_0207f304(void) {
    if (data_021194f0 == NULL) {
        return;
    }
    func_0201db4c(M2C_FIELD(data_021194f0, s32 *, 0x10));
    func_0207f188();
    func_02035f40(func_0201b55c(), M2C_FIELD(data_021194f0, s32 *, 0));
}
