/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798();                            /* extern */
extern u8 data_020d6060;
extern void *data_020d6064;

void func_02037398(void) {
    if (data_020d6060 != 0xFF) {
        return;
    }
    if (M2C_FIELD(data_020d6064, s32 *, 0x804) != 0) {
        func_02008798();
    }
    if (data_020d6064 != NULL) {
        func_02008798();
        data_020d6064 = NULL;
    }
    data_020d6060 = 0;
}
