/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02027994();                     /* extern */
s32 func_ov003_0227a118();                          /* extern */
M2C_UNK func_ov003_0227bf54();                      /* extern */
s32 func_ov003_0227c024();                          /* extern */
M2C_UNK func_ov003_0227c398();                      /* extern */
extern void *data_ov003_022a9a3c;
extern s32 data_ov003_022acf8c;
extern M2C_UNK data_ov003_022acf98;
extern s32 data_ov003_022ad3c0;

s32 func_ov003_0227beb4(void) {
    s32 temp_r0;

    if (data_ov003_022acf8c == 0) {
        data_ov003_022acf8c = data_ov003_022ad3c0;
    }
    if (func_ov003_0227c024() == -0x1A) {
        do {
            func_02027994(0x64);
        } while (func_ov003_0227c024() == -0x1A);
    }
    temp_r0 = func_ov003_0227a118();
    if (temp_r0 >= 0) {
        func_ov003_0227bf54();
        if (M2C_FIELD(data_ov003_022a9a3c, s32 *, 0x28) == 0) {
            M2C_FIELD(data_ov003_022a9a3c, M2C_UNK(**)(s32), 0x1C)(M2C_FIELD(&data_ov003_022acf98, s32 *, 0x1C));
        }
        data_ov003_022a9a3c = NULL;
        func_ov003_0227c398();
    }
    return temp_r0;
}
