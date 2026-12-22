/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201edf4(); /* extern */
extern void *data_022c6374;
extern M2C_UNK data_022c6378;

void func_0201e58c(void) {
    void *temp_ip;

    if (data_022c6374 == &data_022c6378) {
        return;
    }
    temp_ip       = data_022c6374 - 0xC;
    data_022c6374 = temp_ip;
    func_0201edf4(M2C_FIELD(temp_ip, s32 *, 8), M2C_FIELD(temp_ip, s8 *, 0), M2C_FIELD(temp_ip, s8 *, 1),
                  (u16) M2C_FIELD(temp_ip, s8 *, 3), (s32) (u16) M2C_FIELD(temp_ip, s8 *, 2),
                  (s32) M2C_FIELD(temp_ip, s8 *, 4), 0);
}
