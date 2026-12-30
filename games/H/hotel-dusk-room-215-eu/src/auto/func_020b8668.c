/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02030e94();                /* extern */
M2C_UNK func_0203102c();                         /* extern */
s32 func_0209d940();                                /* extern */
M2C_UNK func_0209e3b4();                    /* extern */
M2C_UNK func_020b8724();                      /* extern */
s32 func_020b8760();                                /* extern */

void func_020b8668(void *arg0) {
    if (func_020b8760() == 0) {
        return;
    }
    func_020b8724(arg0);
    func_0209e3b4(func_0209d940(), M2C_FIELD(arg0, s32 *, 0x78C));
    func_02030e94(M2C_FIELD(arg0, s32 *, 0x79C), 0);
    func_0203102c(M2C_FIELD(arg0, s32 *, 0x79C));
}
