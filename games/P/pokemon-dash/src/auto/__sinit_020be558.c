/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020b515c(s32 *, M2C_UNK *, M2C_UNK *); /* extern */
extern s32 data_020d4f64;
extern s32 data_020d4f68;
extern M2C_UNK data_020d4f6c;
extern M2C_UNK data_020d4f78;
extern M2C_UNK func_0201846c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020be558(void) {
    data_020d4f64 = 0;
    func_020b515c(&data_020d4f64, &func_0201846c, &data_020d4f78);
    data_020d4f68 = 0;
    func_020b515c(&data_020d4f68, &func_0201846c, &data_020d4f6c);
}
