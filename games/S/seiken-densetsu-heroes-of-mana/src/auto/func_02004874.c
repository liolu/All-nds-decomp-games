/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02011ae0(M2C_UNK);                  /* extern */
s32 func_02011a10();                     /* extern */
M2C_UNK func_0201157c(s32, M2C_UNK, s32, M2C_UNK);  /* extern */
M2C_UNK func_02011a50(s32);                /* extern */
M2C_UNK func_02004844(void *);                       /* extern */
M2C_UNK func_02016d9c(void *);                      /* extern */
M2C_UNK func_02016d84(void *);                      /* extern */

void func_02004874(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_0201157c(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_02016d9c(arg0 + 8);
        func_02016d84(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_02011a10();
        func_02011ae0(1);
        func_02011a50(temp_r5);
    }
    func_02004844(arg0);
}
